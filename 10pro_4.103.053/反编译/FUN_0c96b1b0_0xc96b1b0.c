// FUN_0c96b1b0 @ 0xc96b1b0  (thumb)

void FUN_0c96b1b0(int param_1,short param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  
  uStack_7c = 0xaaf0;
  puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
  uStack_7a = 0xaa;
  (**(code **)*puVar2)(puVar2,1);
  FUN_0c96abcc(iRam2011b7a0);
  FUN_0c96ac04(iRam2011b7a0,&uStack_7c,3);
  iVar1 = iRam2011b7a0;
  *(undefined1 *)(param_1 + -1) = 0xf1;
  FUN_0c96ac04(iVar1,(undefined1 *)(param_1 + -1),param_2 + 1);
  puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
  (**(code **)*puVar2)(puVar2,0);
  return;
}


