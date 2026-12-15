// FUN_0c2366c0 @ 0xc2366c0  (thumb)

ulonglong FUN_0c2366c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  ulonglong uVar9;
  undefined4 *in_stack_00000004;
  undefined2 uStack_48;
  undefined1 auStack_46 [6];
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar9 = FUN_0c21a550(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],0);
  iVar3 = (int)(uVar9 >> 0x20);
  piVar1 = (int *)uVar9;
  if (iVar3 != 6) {
    uVar7 = piVar1[1] & 0x7fffffff;
    iStack_38 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_40 = param_1;
    uStack_34 = uVar7;
    puStack_3c = (undefined4 *)
                 (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,uVar7 + 0x11);
    if (puStack_3c == (undefined4 *)0x0) {
      iVar2 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar2 + 0x88) == '\0') {
        *(undefined1 *)(iVar2 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar2 + 0x88) = 0;
        if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar2 + 0xdc))(param_1);
        }
      }
      puStack_3c = (undefined4 *)0x0;
      uStack_34 = 0;
      uStack_2c = 0xffffffff;
    }
    else {
      puStack_3c[1] = uVar7;
      puStack_3c[2] = 0;
      puStack_3c[3] = 0;
      *puStack_3c = 1;
    }
    if ((piVar1[1] & 0x7fffffffU) != 0) {
      pbVar6 = (byte *)(piVar1 + 4);
      pbVar8 = pbVar6 + (piVar1[1] & 0x7fffffffU);
LAB_0c236768:
      do {
        if (*(char *)((int)piVar1 + 7) < '\0') {
          uVar7 = (uint)*(ushort *)(((int)pbVar6 * 2 - (int)piVar1) + -0x10);
          if (uVar7 < 0x100) goto LAB_0c23673c;
          iVar4 = 5;
          uStack_48 = 0x7525;
          iVar2 = 4;
          uVar5 = 6;
          auStack_46[0] = *(undefined1 *)(((int)uVar7 >> 0xc) + 0x2cbe2884);
          auStack_46[1] = *(undefined1 *)(((uVar7 << 0x14) >> 0x1c) + 0x2cbe2884);
        }
        else {
          uVar7 = (uint)*pbVar6;
LAB_0c23673c:
          iVar2 = func_0x0c596668(0x2cd87de0,uVar7,0x45);
          if (iVar2 != 0) {
            if (iStack_38 < (int)uStack_34) {
              if (iStack_30 == 0) {
                *(char *)((int)puStack_3c + iStack_38 + 0x10) = (char)uVar7;
                iStack_38 = iStack_38 + 1;
              }
              else {
                *(short *)((int)puStack_3c + (iStack_38 + 8) * 2) = (short)uVar7;
                iStack_38 = iStack_38 + 1;
              }
            }
            else {
              FUN_0c22ea20(&iStack_40,uVar7);
            }
            pbVar6 = pbVar6 + 1;
            if (pbVar6 == pbVar8) break;
            goto LAB_0c236768;
          }
          iVar4 = 2;
          uStack_48 = CONCAT11(uStack_48._1_1_,0x25);
          iVar2 = 1;
          uVar5 = 3;
        }
        auStack_46[iVar2 + -2] = *(undefined1 *)(((uVar7 << 0x18) >> 0x1c) + 0x2cbe2884);
        auStack_46[iVar4 + -2] = *(undefined1 *)((uVar7 & 0xf) + 0x2cbe2884);
        pbVar6 = pbVar6 + 1;
        FUN_0c22e870(&iStack_40,&uStack_48,uVar5);
      } while (pbVar6 != pbVar8);
    }
    if ((uVar9 < 0xfffffff500000000) || (iVar2 = *piVar1, *piVar1 = iVar2 + -1, 0 < iVar2 + -1)) {
      uVar9 = FUN_0c212220(&iStack_40);
    }
    else {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar3);
      uVar9 = FUN_0c212220(&iStack_40);
    }
  }
  return uVar9;
}


