// FUN_0c72d8e0 @ 0xc72d8e0  (thumb)

void FUN_0c72d8e0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  
  if (param_1 == 0) goto LAB_0c72d958;
  FUN_0c7317b4(param_3);
  puVar8 = (undefined1 *)param_3[1];
  if ((undefined1 *)(param_3[2] + -2) < puVar8) goto LAB_0c72d8fc;
  iVar1 = FUN_0c7358bc(*param_3);
  if (iVar1 != 0) {
    uVar2 = FUN_0c7369e4(*puVar8);
    if (uVar2 < 0x42) {
      if (uVar2 == 0x26) {
        uVar11 = *(undefined1 *)(param_3[1] + 1);
        iVar3 = ctrl_data_init(uVar11);
        func_0x0c4c8db0(iVar3,param_3[1] + 2,(param_3[2] - param_3[1]) + -2);
        *(char *)(iVar3 + 8) = *(char *)(param_3[1] + 1) + -0xf;
        FUN_0c736ae4(iVar1,0,iVar3,uVar11,0x26);
        puVar8 = (undefined1 *)param_3[1];
        goto LAB_0c72d8fc;
      }
      iVar10 = *(byte *)(uVar2 + 0x2cd9f73c) + 0x2cd9f684;
      iVar3 = FUN_0c7364d8(puVar8 + 2,param_3[2],iVar10,0);
      if (iVar3 == 0) goto LAB_0c72d958;
      uVar4 = param_3[2];
      puVar5 = (undefined1 *)ctrl_data_init();
      FUN_0c73675c(puVar8 + 2,uVar4,puVar5,iVar10,0);
      if (uVar2 < 0x23) {
        if (7 < uVar2) {
          if ((1 << (uVar2 - 8 & 0xff) & 0x510001dU) == 0) {
            if (uVar2 == 0x11) goto LAB_0c72da16;
            if (uVar2 != 0x13) goto LAB_0c72da2a;
          }
          goto LAB_0c72d9de;
        }
        if ((uVar2 - 2 & 0xff) < 6) {
          switch(uVar2) {
          case 2:
LAB_0c72da02:
            iVar10 = FUN_0c73afac(iVar1,puVar5 + 4,0,1);
            iVar9 = *(int *)(iVar1 + 0x48);
            break;
          default:
LAB_0c72da2a:
            iVar9 = *(int *)(iVar1 + 0x48);
            if (iVar9 != 0) {
              iVar10 = *(int *)(iVar1 + 0x60);
              if (uVar2 != 0xd) goto LAB_0c72da5e;
              do {
                if (iVar10 == iVar9) break;
                iVar9 = *(int *)(iVar9 + -8);
              } while (iVar9 != 0);
            }
            goto LAB_0c72da42;
          case 4:
          case 5:
          case 7:
            goto LAB_0c72d9de;
          case 6:
LAB_0c72da16:
            iVar10 = FUN_0c73afac(iVar1,puVar5 + 1,0);
            iVar9 = *(int *)(iVar1 + 0x48);
          }
          goto LAB_0c72d9ec;
        }
LAB_0c72db3a:
        iVar9 = *(int *)(iVar1 + 0x48);
        if (iVar9 != 0) {
          iVar10 = *(int *)(iVar1 + 0x60);
LAB_0c72da5e:
          do {
            if (iVar9 == iVar10) break;
            if (*(byte *)(iVar9 + 0x16) == uVar2) goto LAB_0c72da68;
            iVar9 = *(int *)(iVar9 + -8);
          } while (iVar9 != 0);
        }
      }
      else {
        if (uVar2 == 0x24) {
          iVar10 = FUN_0c73af7c(iVar1,*(undefined2 *)(puVar5 + 2));
          iVar9 = *(int *)(iVar1 + 0x48);
          goto LAB_0c72d9ec;
        }
        if (uVar2 != 0x40) {
          if (uVar2 == 0x23) goto LAB_0c72da02;
          goto LAB_0c72db3a;
        }
LAB_0c72d9de:
        iVar10 = FUN_0c73af4c(iVar1,*(undefined2 *)(puVar5 + 2));
        iVar9 = *(int *)(iVar1 + 0x48);
LAB_0c72d9ec:
        for (; (iVar9 != 0 && (*(int *)(iVar1 + 0x60) != iVar9)); iVar9 = *(int *)(iVar9 + -8)) {
          if ((*(byte *)(iVar9 + 0x16) == uVar2) &&
             ((*(int *)(iVar9 + 8) == iVar10 || (iVar6 = FUN_0c72cf48(iVar1,iVar9), iVar10 == iVar6)
              ))) goto LAB_0c72da68;
        }
        puVar7 = (ushort *)0x2cd9f314;
        do {
          if ((byte)puVar7[1] == uVar2) {
            iVar9 = *(int *)(iVar1 + 0x48);
            if (iVar9 != 0) {
              do {
                if (*(int *)(iVar1 + 0x60) == iVar9) break;
                if ((uint)*(ushort *)(iVar9 + 0x14) ==
                    ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8))) goto LAB_0c72da68;
                iVar9 = *(int *)(iVar9 + -8);
              } while (iVar9 != 0);
            }
          }
          puVar7 = (ushort *)((int)puVar7 + 3);
        } while (puVar7 != (ushort *)0x2cd9f335);
      }
LAB_0c72da42:
      FUN_0c736ae4(iVar1,0,puVar5,iVar3,uVar2);
      puVar8 = (undefined1 *)param_3[1];
      goto LAB_0c72d8fc;
    }
    iVar3 = *(byte *)(param_3[1] + 1) + 2;
    if (*(byte *)(param_3[1] + 1) == 0) {
      iVar3 = 3;
    }
    uVar4 = ctrl_data_init(iVar3);
    func_0x0c4c8db0(uVar4,param_3[1],*(byte *)(param_3[1] + 1) + 2);
    FUN_0c736ae4(iVar1,0,uVar4,iVar3,0x7f);
  }
LAB_0c72d958:
  puVar8 = (undefined1 *)param_3[1];
LAB_0c72d8fc:
  status_init(puVar8);
  status_init(param_3);
  return;
LAB_0c72da68:
  if ((uVar2 == 0x2f) || (uVar2 == 0x41)) {
    uVar11 = 0;
  }
  else {
    uVar11 = *puVar5;
  }
  FUN_0c72d3a0(iVar1,iVar9,puVar5,iVar3,uVar11,uVar2);
  puVar8 = (undefined1 *)param_3[1];
  goto LAB_0c72d8fc;
}


