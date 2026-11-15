//  @ 0xc36db60  (thumb)

undefined8
FUN_0c36db60(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if ((param_2 == 0) || (iVar3 = *(int *)(param_2 + 0x10), iVar3 == 0)) {
    func_0x0c35e5e0(3,0x2c73e9a8,0x2c73e99a,0xaa);
    param_5 = 0;
    param_6 = 3;
    goto LAB_0c36db8a;
  }
  if ((*(int *)(param_2 + 0xc) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_2 + 0xc) + 0x10), iVar1 == 0)) goto LAB_0c36db8a;
  if (iVar3 == 6) {
    if (*(int *)(param_2 + 0x18) != 0) {
      func_0x0c4699c4(param_1,iVar1,param_5,param_6,iVar1,*(int *)(param_2 + 0x18));
    }
    goto LAB_0c36db8a;
  }
  switch(iVar3) {
  case 2:
    func_0x0c469a76(param_1,iVar1,param_5,param_6,iVar1,*(undefined4 *)(param_2 + 0x18));
    goto LAB_0c36db8a;
  case 3:
    iVar3 = *(int *)(param_2 + 0x18);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    func_0x0c469a5c(param_1,iVar1,param_5,param_6,iVar1,iVar3);
    goto LAB_0c36db8a;
  case 4:
    iVar3 = func_0x0c35c486(param_1);
    if (iVar3 == 0) goto LAB_0c36db8a;
    func_0x0c35cfb4(param_1,*(undefined4 *)(param_2 + 0x18),param_3,param_4,
                    *(undefined4 *)(param_2 + 0x18));
    uVar2 = extraout_r1;
    break;
  case 5:
    func_0x0c4699f0(param_1,iVar1,param_5,param_6,iVar1);
    goto LAB_0c36db8a;
  default:
    if (((iVar3 != 8) || (*(int *)(param_2 + 0x18) == 0)) ||
       (*(int *)(*(int *)(param_2 + 0x18) + 0x10) == 0)) goto LAB_0c36db8a;
    uVar6 = func_0x0c14dd80(param_1);
    uVar5 = 0;
    while( true ) {
      uVar2 = *(uint *)(*(int *)(param_2 + 0x18) + 0xc);
      if (uVar2 <= uVar5) break;
      uVar6 = FUN_0c36db60(param_1,*(undefined4 *)
                                    (*(int *)(*(int *)(param_2 + 0x18) + 0x10) + uVar5 * 4),param_3,
                           param_4,uVar6);
      uVar5 = uVar5 + 1;
    }
    break;
  case 7:
    iVar3 = *(int *)(param_2 + 0x18);
    if (((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 0x10) == 0))
    goto LAB_0c36db8a;
    uVar6 = func_0x0c14dd98(param_1);
    uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar2 = uVar5;
    for (uVar4 = 0; uVar4 < *(uint *)(*(int *)(param_2 + 0x18) + 0xc); uVar4 = uVar4 + 1) {
      func_0x0c14ea7a(param_1,*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x18) + 0x10) + uVar4 * 4)
                     );
      func_0x0c46997c(param_1,extraout_r1_00,(int)uVar6,uVar5,uVar4);
      uVar2 = extraout_r1_01;
    }
  }
  func_0x0c469a90(param_1,uVar2,param_5,param_6,*(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10));
LAB_0c36db8a:
  return CONCAT44(param_6,param_5);
}


