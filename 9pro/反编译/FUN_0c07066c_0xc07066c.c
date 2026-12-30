// FUN_0c07066c @ 0xc07066c  (thumb)

void FUN_0c07066c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x14);
  if ((puVar7 < param_2) && (puVar7 = *(undefined4 **)(param_1 + 0x18), param_2 < puVar7))
  goto LAB_0c07068c;
  uVar4 = 0x57;
  puVar8 = param_2;
LAB_0c070686:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          FUN_0c064b8a(0x2c5e5bad,uVar4,0,puVar7,param_4);
          param_2 = puVar8;
LAB_0c07068c:
          iVar2 = FUN_0c07053c();
          if (iVar2 < 0) {
            bVar6 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar4 = getBasePriority();
              bVar6 = (byte)uVar4;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            *param_2 = *(undefined4 *)(param_1 + 0x14c);
            *(undefined4 **)(param_1 + 0x14c) = param_2;
            bVar1 = (bool)isCurrentModePrivileged();
            if (!bVar1) {
              return;
            }
            setBasePriority((uint)bVar6);
            return;
          }
          puVar7 = (undefined4 *)param_2[-1];
          uVar3 = (uint)puVar7 & 0xfffffffc;
          puVar8 = param_2;
          if ((~(uint)puVar7 & 1) == 0) break;
          uVar4 = 0x78;
        }
        param_2[-1] = (uint)puVar7 & 0xfffffffe;
        puVar10 = (uint *)((int)param_2 + (uVar3 - 8));
        puVar7 = (undefined4 *)puVar10[1];
        if (((uint)puVar7 & 2) == 0) break;
        uVar4 = 0x7f;
      }
      if ((int)puVar7 << 0x1f < 0) break;
      puVar7 = (undefined4 *)((uint)puVar7 & 0xfffffffc);
      if (((int)(((uint *)((int)puVar10 + (int)puVar7))[1] << 0x1e) < 0) &&
         (puVar7 == *(undefined4 **)((int)puVar10 + (int)puVar7))) {
        if (puVar10[3] != 0) {
          uVar11 = puVar10[2];
          *(uint *)(puVar10[3] + 8) = uVar11;
          if (uVar11 != 0) {
            *(uint *)(uVar11 + 0xc) = puVar10[3];
          }
          uVar3 = uVar3 + (int)puVar7;
          param_2[-1] = param_2[-1] & 3 | uVar3;
          *(uint *)((int)puVar10 + (int)puVar7) = uVar3;
          puVar10 = (uint *)((int)puVar10 + (int)puVar7);
          goto LAB_0c07072e;
        }
        uVar4 = 0x92;
      }
      else {
        uVar4 = 0x8b;
      }
    }
    *puVar10 = uVar3;
    puVar10[1] = (uint)puVar7 | 2;
LAB_0c07072e:
    if (-1 < (int)(param_2[-1] << 0x1e)) goto LAB_0c07077e;
    iVar2 = -(int)param_2[-2];
    uVar11 = *(uint *)((int)param_2 + iVar2 + -4);
    puVar7 = (undefined4 *)(uVar11 & 0xfffffffc);
    puVar8 = (undefined4 *)(uVar11 << 0x1f);
    if ((-1 < (int)puVar8) && ((undefined4 *)param_2[-2] == puVar7)) {
      iVar5 = *(int *)((int)param_2 + iVar2 + 4);
      if (iVar5 != 0) {
        iVar9 = *(int *)((int)param_2 + iVar2);
        *(int *)(iVar5 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)((int)param_2 + iVar2 + 4);
        }
        *(uint *)((int)param_2 + iVar2 + -4) =
             *(uint *)((int)param_2 + iVar2 + -4) & 3 | (int)puVar7 + uVar3;
        *puVar10 = (int)puVar7 + uVar3;
LAB_0c07077e:
        FUN_0c06f550(param_1);
        FUN_0c070584(param_1);
        return;
      }
      uVar4 = 0xb6;
      goto LAB_0c070686;
    }
    uVar4 = 0xaf;
  } while( true );
}


