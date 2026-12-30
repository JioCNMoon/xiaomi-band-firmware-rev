// propertyIsEnumerable @ 0xc27cacc  (thumb)

undefined4 propertyIsEnumerable(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_3 + 0x48);
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
  uVar2 = (uint)*(byte *)(param_3 + 0xa2);
  if (uVar2 == 0xfd) {
    iVar3 = param_3 + 0x20;
  }
  else if (uVar2 - 1 < 10) {
    iVar3 = __getClass(uVar2,0);
  }
  else {
    iVar3 = func_0x0c0645e0(*(undefined4 *)(iVar3 + 4));
  }
  func_0x0c06b0e8(6,0x2c6bdc1e,0x2c6bf31a,0x2c6bffc8,*(undefined1 *)(param_3 + 0xa2));
  func_0x0c1e3e08(uVar1,iVar3);
  func_0x0c1e44d8(uVar1,3);
  iVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1b916c(uVar1,(int)*(short *)(iVar3 + 8));
  return uVar1;
}


