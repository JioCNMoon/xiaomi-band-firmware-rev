// FUN_0c4ea600 @ 0xc4ea600  (thumb)

void FUN_0c4ea600(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 4) {
    return;
  }
  iVar1 = func_0x0c4c8310(param_1);
  uVar3 = FUN_0c4e1958(*(undefined4 *)(iVar1 + 0x54));
  if (*param_1 == *(int *)(iVar1 + 0x38)) {
    uVar4 = FUN_0c67ddfc(uVar3);
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x3ff19999);
    uVar3 = FUN_0c67e49c();
  }
  else {
    uVar4 = FUN_0c67ddfc(uVar3);
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,0x3feccccc);
    uVar3 = FUN_0c67e49c();
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x34);
  FUN_0c4e18ac(uVar3,*(undefined4 *)(iVar1 + 0x54));
  FUN_0c4ea4d0(uVar2,iVar1);
  return;
}


