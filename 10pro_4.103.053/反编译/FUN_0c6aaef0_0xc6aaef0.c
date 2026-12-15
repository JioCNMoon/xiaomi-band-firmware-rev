// FUN_0c6aaef0 @ 0xc6aaef0  (thumb)

void FUN_0c6aaef0(int param_1,uint param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *unaff_r4;
  uint unaff_r5;
  int iVar8;
  undefined1 unaff_r6;
  byte bVar9;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint uVar10;
  int *piVar11;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [18];
  char acStack_4e [10];
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  int iStack_c;
  
  piVar11 = &iStack_c;
  puVar3 = (undefined1 *)(unaff_r5 >> 0x11);
  iStack_c = param_1;
  if (param_2 == 0) goto LAB_0c6aaf74;
  *unaff_r4 = param_1;
  unaff_r4[1] = (int)unaff_r4;
  puStack_40 = &stack0x000000b4;
  puStack_44 = &stack0x00000154;
  piVar11 = (int *)auStack_68;
  unaff_r7 = auStack_60;
  if (iRam20108c54 != 0) {
    FUN_0ca57f88(iRam20108c54,param_2,(uint)puStack_40 >> 0x11,&stack0x00000334);
    iRam20108c54 = 0;
  }
  piRam20108c50 = (int *)0x0;
  if (iRam20108c5c != 0) {
    acStack_4e[0] = '\0';
    iVar1 = (**(code **)(iRam20108c5c + 0xc))(0x20108c58,acStack_4e);
    if ((iVar1 == 0) && (acStack_4e[0] != '\0')) {
      unaff_r4 = (int *)0x0;
      unaff_r5 = 0;
      unaff_r6 = 0;
      unaff_r10 = 0;
      param_1 = 0x20108c58;
      do {
        iVar1 = *(int *)(param_1 + 4);
        unaff_r7[0x14] = unaff_r6;
        param_4 = *(code **)(iVar1 + 0x44);
        param_2 = unaff_r5 & 0xffff;
        puVar3 = unaff_r7 + 0x14;
        unaff_r8 = param_1;
LAB_0c6aaf74:
        iVar1 = (*param_4)(param_1,param_2,puVar3);
        unaff_r5 = unaff_r5 + 1;
        if (iVar1 == 0) {
          unaff_r10 = unaff_r10 + (uint)(byte)unaff_r7[0x14];
        }
        bVar9 = unaff_r7[0x12];
        param_1 = unaff_r8;
      } while ((unaff_r5 & 0xff) < (uint)bVar9);
      if (unaff_r10 != 0) {
        iVar1 = ps_record_2(unaff_r10,8);
        *(int *)(unaff_r7 + 0xc) = iVar1;
        if (iVar1 == 0) {
          *piVar11 = 0x2cdcffa0;
          piVar11[1] = unaff_r10;
          FUN_0ca4ef40(3,0,0x2cc67ae0,0x2cc68e54);
        }
        else {
          if (bVar9 != 0) {
            uVar10 = 0;
            *(int *)(unaff_r7 + 4) = unaff_r10;
            do {
              iVar5 = *(int *)(unaff_r8 + 4);
              *(undefined4 *)(unaff_r7 + 0x14) = 0;
              pcVar6 = *(code **)(iVar5 + 0x44);
              unaff_r7[0x13] = 0;
              iVar5 = (*pcVar6)(0x20108c58,uVar10 & 0xffff,unaff_r7 + 0x13);
              if (((((iVar5 == 0) && (unaff_r7[0x13] != '\0')) &&
                   (iVar5 = (**(code **)(*(int *)(unaff_r8 + 4) + 0x48))
                                      (0x20108c58,uVar10 & 0xffff,unaff_r7 + 0x14), iVar5 == 0)) &&
                  ((iVar5 = *(int *)(unaff_r7 + 0x14), iVar5 != 0 && (unaff_r7[0x13] != '\0')))) &&
                 (iVar4 = *(int *)(unaff_r7 + 4), (int)unaff_r4 < iVar4)) {
                *(uint *)(unaff_r7 + 8) = uVar10;
                iVar8 = 0;
                bVar9 = 0;
                while( true ) {
                  (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(iVar5 + iVar8 + 4));
                  iVar2 = FUN_0c8abe90();
                  iVar5 = (int)unaff_r4 * 8;
                  iVar7 = *(int *)(unaff_r7 + 0x14) + iVar8;
                  if (iVar2 == 0) {
                    piVar11[1] = *(int *)(iVar7 + 4);
                    *piVar11 = 0x2cdcffa0;
                    FUN_0ca4ef40(6,0,0x2cc67b14,0x2cc68e54);
                  }
                  else {
                    *(undefined4 *)(iVar1 + (int)unaff_r4 * 8) = *(undefined4 *)(iVar7 + 4);
                    unaff_r4 = (int *)((int)unaff_r4 + 1);
                    *(undefined4 *)(iVar1 + iVar5 + 4) = *(undefined4 *)(iVar7 + 8);
                  }
                  bVar9 = bVar9 + 1;
                  iVar8 = iVar8 + 0x18;
                  if (((byte)unaff_r7[0x13] <= bVar9) || (iVar4 <= (int)unaff_r4)) break;
                  iVar5 = *(int *)(unaff_r7 + 0x14);
                }
                uVar10 = *(uint *)(unaff_r7 + 8);
              }
              uVar10 = uVar10 + 1;
            } while ((uVar10 & 0xff) < (uint)(byte)unaff_r7[0x12]);
          }
          iRam20108c54 = *(int *)(unaff_r7 + 0xc);
          piRam20108c50 = unaff_r4;
        }
      }
    }
  }
  return;
}


