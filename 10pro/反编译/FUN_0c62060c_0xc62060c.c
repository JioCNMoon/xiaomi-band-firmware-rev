// FUN_0c62060c @ 0xc62060c  (thumb)

bool FUN_0c62060c(void)

{
  int iVar1;
  undefined4 uVar2;
  longlong *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar1 = FUN_0c67e37c(*unaff_r7,unaff_r7[1]);
  if (((iVar1 != 0) && (iVar1 = FUN_0c67e3b8(), iVar1 != 0)) && (iVar1 = FUN_0c67e390(), iVar1 != 0)
     ) {
    lVar5 = _fusion_center_update_device();
    if (unaff_r8 == 3) {
      lVar6 = *unaff_r5;
LAB_0c6206aa:
      return lVar5 == lVar6;
    }
    if (unaff_r8 == 0x13) {
      lVar6 = *unaff_r5;
      uVar2 = *(undefined4 *)((int)unaff_r5 + 4);
      *unaff_r7 = (int)lVar6;
      unaff_r7[1] = uVar2;
      uVar4 = FUN_0c685308((int)lVar6);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar3 = (undefined4)uVar4;
      iVar1 = FUN_0c67e37c(*unaff_r7,unaff_r7[1],uVar3,uVar2);
      if (((iVar1 != 0) && (iVar1 = FUN_0c67e3b8(uVar3,uVar2,0,0xc3e00000), iVar1 != 0)) &&
         (iVar1 = FUN_0c67e390(uVar3,uVar2,0,0x43e00000), iVar1 != 0)) {
        lVar6 = _fusion_center_update_device(uVar3,uVar2);
        goto LAB_0c6206aa;
      }
    }
  }
  return false;
}


