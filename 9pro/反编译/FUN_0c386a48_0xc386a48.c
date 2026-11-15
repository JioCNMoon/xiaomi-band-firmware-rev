//  @ 0xc386a48  (thumb)

void FUN_0c386a48(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = func_0x0c38ed44(param_2);
  if (iVar2 == 0) {
    iVar2 = func_0x0c38fb80(param_2);
    if (iVar2 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      sVar1 = func_0x0c38f1c4(param_1,param_2);
      iVar2 = (int)sVar1;
    }
    else {
      iVar2 = func_0x0c4335f8(*(undefined4 *)(param_1 + 0x14));
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      iVar4 = func_0x0c065b16(param_2);
      iVar2 = (int)(short)((iVar4 * iVar2) / 100);
    }
  }
  else {
    iVar2 = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
  }
  func_0x0c1c309a(uVar3,iVar2,0);
  return;
}


