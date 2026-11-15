//  @ 0xc1bed92  (thumb)

void FUN_0c1bed92(int param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  ushort *puVar10;
  uint uVar11;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
code_r0x0c1bed92:
  uVar8 = unaff_r7[2];
  *(short *)(param_1 + 2) = (short)param_3[4];
  *(int *)(param_1 + 0xc) = param_3[2];
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(*param_3 + uVar8);
  *(int *)(param_1 + 0x10) = param_3[1];
  *(uint *)(param_1 + 4) = *(uint *)(unaff_r11 + 4) & 0xffffff;
  do {
    unaff_r7[2] = unaff_r7[2] + 2;
    while ((*(short *)(*param_3 + unaff_r7[2]) == 0 || (unaff_r8 == 0x20))) {
      do {
        unaff_r9 = unaff_r9 + 1;
        if ((((uint)*(ushort *)(unaff_r4 + 0x22) << 0x17) >> 0x1a <= unaff_r9) || (unaff_r8 == 0x20)
           ) {
          puVar10 = (ushort *)unaff_r7[4];
          unaff_r7[2] = 0;
          goto LAB_0c1beee8;
        }
        iVar3 = *(int *)(unaff_r4 + 0xc);
        unaff_r11 = iVar3 + unaff_r9 * 8;
        unaff_r10 = *(uint *)(unaff_r11 + 4) & 0xffff;
        unaff_r7[2] = *(uint *)(unaff_r11 + 4) & 0xffffff;
      } while ((((*unaff_r7 & unaff_r10) != 0) ||
               (bVar2 = *(byte *)(unaff_r11 + 7), (bVar2 & 2) != 0)) ||
              (iVar3 = FUN_0c1ba59e(*(undefined4 *)(iVar3 + unaff_r9 * 8),0x66,unaff_r7 + 7),
              iVar3 != 1));
      param_3 = (int *)unaff_r7[7];
      unaff_r7[1] = unaff_r7[2] & 0xff0000;
      unaff_r7[2] = bVar2 & 2;
    }
    uVar11 = 0;
    uVar8 = unaff_r7[4];
    while( true ) {
      if (unaff_r8 == uVar11) {
        param_1 = unaff_r8 * 0x14;
        uVar8 = unaff_r7[4];
        unaff_r8 = unaff_r8 + 1;
        *(short *)(uVar8 + param_1) = (short)param_3[3];
        param_1 = uVar8 + param_1;
        goto code_r0x0c1bed92;
      }
      if (((*(short *)(uVar8 + 8) == *(short *)(*param_3 + unaff_r7[2])) &&
          (unaff_r7[1] == (*(uint *)(uVar8 + 4) & 0xff0000))) &&
         (unaff_r10 <= (*(uint *)(uVar8 + 4) & 0xffff))) break;
      uVar11 = uVar11 + 1;
      uVar8 = uVar8 + 0x14;
    }
  } while( true );
LAB_0c1beee8:
  if (unaff_r8 == unaff_r7[2]) {
    func_0x0c1d99dc(unaff_r7[4]);
    if (unaff_r6 == 1) {
      FUN_0c1bb38a();
    }
    else if (unaff_r6 == 3) {
      func_0x0c1c0bcc();
    }
    else {
      FUN_0c1bb38a();
      page_set_shown_state();
    }
    return;
  }
  uVar8 = *(uint *)(puVar10 + 2);
  *(byte *)(unaff_r4 + 0x22) = *(byte *)(unaff_r4 + 0x22) | 4;
  *(short *)(unaff_r4 + 0x20) = (short)unaff_r7[3];
  iVar3 = func_0x0c1c427c();
  *(short *)(unaff_r4 + 0x20) = (short)unaff_r7[5];
  iVar4 = func_0x0c1c427c();
  *(byte *)(unaff_r4 + 0x22) = *(byte *)(unaff_r4 + 0x22) & 0xfb;
  if (iVar3 != iVar4) {
    *(short *)(unaff_r4 + 0x20) = (short)unaff_r7[3];
    iVar3 = func_0x0c1c427c();
    *(short *)(unaff_r4 + 0x20) = (short)unaff_r7[5];
    puVar5 = (undefined4 *)func_0x0c1c30ba();
    func_0x0c1d9dd0(*puVar5,puVar10[4],iVar3);
    if ((puVar10[4] == 0xb) && ((iVar3 == 0x7fff || (iVar4 == 0x7fff)))) {
      iVar7 = (*(ushort *)(unaff_r4 + 0x18) + 1) - (uint)*(ushort *)(unaff_r4 + 0x14);
      iVar9 = (*(ushort *)(unaff_r4 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r4 + 0x16);
      iVar7 = (int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1;
      iVar9 = (int)(short)iVar9 - (iVar9 * 0x10000 >> 0x1f) >> 1;
      if (iVar3 == 0x7fff) {
        if (iVar7 < iVar9) {
          iVar3 = (int)(short)((short)iVar7 + 1);
          if (iVar4 == 0x7fff) goto LAB_0c1bee78;
        }
        else {
          iVar3 = (int)(short)((short)iVar9 + 1);
          if (iVar4 == 0x7fff) {
LAB_0c1bef0e:
            iVar4 = (int)(short)((short)iVar9 + 1);
          }
        }
      }
      else if (iVar4 == 0x7fff) {
        if (iVar9 <= iVar7) goto LAB_0c1bef0e;
LAB_0c1bee78:
        iVar4 = (int)(short)((short)iVar7 + 1);
      }
    }
    piVar6 = (int *)func_0x0c1d7e00(0x200bf300);
    if (piVar6 != (int *)0x0) {
      piVar6[3] = iVar3;
      piVar6[4] = iVar4;
      *piVar6 = unaff_r4;
      uVar1 = puVar10[4];
      unaff_r7[1] = (uint)piVar6;
      *(ushort *)(piVar6 + 1) = uVar1;
      piVar6[2] = uVar8 & 0xff0000;
      func_0x0c1d9218(unaff_r7 + 7);
      unaff_r7[7] = unaff_r7[1];
      unaff_r7[0x11] = 0xff;
      unaff_r7[8] = (uint)&UNK_0c244451;
      unaff_r7[9] = (uint)&UNK_0c24440b;
      unaff_r7[10] = (uint)&UNK_0c240e39;
      unaff_r7[0xf] = 0;
      unaff_r7[0x10] = 0;
      unaff_r7[0x12] = (uint)*puVar10;
      unaff_r7[0x13] = -(uint)puVar10[1];
      unaff_r7[0xe] = *(uint *)(puVar10 + 6);
      *(byte *)((int)unaff_r7 + 0x5e) = *(byte *)((int)unaff_r7 + 0x5e) & 0xfe;
      unaff_r7[0xd] = *(uint *)(puVar10 + 8);
      func_0x0c1dbb58(unaff_r7 + 7);
    }
  }
  puVar10 = puVar10 + 10;
  unaff_r7[2] = unaff_r7[2] + 1;
  goto LAB_0c1beee8;
}


