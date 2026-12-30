// FUN_0c020b54 @ 0xc020b54  (thumb)

void FUN_0c020b54(ushort *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined8 uVar4;
  
  if ((char)param_1[3] == '\0') {
    for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
      uVar1 = func_0x0c029564(((float)(longlong)(int)(uint)uVar3 * 6.2831855) / (float)*param_1);
      uVar4 = func_0x0c029384(uVar1);
      iVar2 = *(int *)(param_1 + 6);
      uVar4 = func_0x0c02955c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xe0000000,0x3fdd70a3);
      func_0x0c02949c(0x20000000,0x3fe147ae,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar1 = func_0x0c029314();
      *(undefined4 *)(iVar2 + (uint)uVar3 * 4) = uVar1;
    }
  }
  else if ((char)param_1[3] == '\x01') {
    for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
      uVar1 = func_0x0c029564(((float)(longlong)(int)(uint)uVar3 * 6.2831855) / (float)*param_1);
      uVar4 = func_0x0c029384(uVar1);
      iVar2 = *(int *)(param_1 + 6);
      uVar4 = func_0x0c02955c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
      func_0x0c02949c(0,0x3fe00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar1 = func_0x0c029314();
      *(undefined4 *)(iVar2 + (uint)uVar3 * 4) = uVar1;
    }
  }
  return;
}


