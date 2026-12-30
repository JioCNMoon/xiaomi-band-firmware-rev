// FUN_0c363688 @ 0xc363688  (thumb)

void FUN_0c363688(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14);
  if (param_2 == 0) {
    FUN_0c14d6fe(uVar3,0x2c7112fd);
    uVar4 = 0x600000000;
  }
  else {
    iVar1 = func_0x0c434888(param_2);
    if (iVar1 == 0) {
      uVar4 = 0x300000000;
      goto LAB_0c363714;
    }
    iVar2 = FUN_0c469aaa(param_2);
    if (iVar2 == 0) {
      uVar4 = FUN_0c16f950(uVar3,param_2,iVar1,0x2c711318,0);
    }
    else {
      uVar4 = FUN_0c16f950(uVar3,param_2,iVar1,0x2c711318,0x21);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if (iVar1 == 6) goto LAB_0c3636aa;
      FUN_0c4713a8(uVar3,iVar1,(int)uVar4,iVar1,1,0);
      uVar4 = sp_count_down_del_timer(uVar3,extraout_r1,(int)uVar4,iVar1);
    }
    if ((int)((ulonglong)uVar4 >> 0x20) != 6) goto LAB_0c363714;
  }
LAB_0c3636aa:
  FUN_0c35f0d4(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14));
LAB_0c363714:
  FUN_0c35baf8(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14),*(int *)(param_1 + 0x128),
               (int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return;
}


