// FUN_0c3a7574 @ 0xc3a7574  (thumb)

void FUN_0c3a7574(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    piVar1 = (int *)FUN_0c39d68c();
    iVar3 = *piVar1;
  }
  else {
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x30));
    FUN_0c130d20(6,0x2cb79034,0x2cb78308);
    uVar2 = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    *(undefined1 *)(param_1 + 0x20) = 0;
    piVar1 = (int *)FUN_0c39d68c();
    iVar3 = *piVar1;
  }
  if (iVar3 != 2) {
    return;
  }
  uVar4 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x30));
  FUN_0c130d20(6,0x2cb79048,0x2cb78308);
  uVar5 = FUN_0c67ddfc(*(float *)(param_2 + 0x30) - *(float *)(param_1 + 0x24));
  uVar4 = fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000,uVar4)
  ;
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
  FUN_0c67e40c();
  uVar4 = FUN_0c67ddd8();
  _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
  uVar2 = FUN_0c67e49c();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x8c) = uVar2;
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}


