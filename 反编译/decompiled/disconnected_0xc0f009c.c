/* disconnected @ 0xc0f009c */

int disconnected(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_1c;
  
  func_0x0c0fa060();
  iVar1 = func_0x0c0fa95c(param_1,param_3,&iStack_1c);
  if (iVar1 < 0) {
    func_0x0c0fa080();
    return iVar1;
  }
  *(undefined4 *)(iStack_1c + 0x10) = param_2;
  *(ushort *)(iStack_1c + 0xe) = *(ushort *)(iStack_1c + 0xe) & 0xfff0 | 2;
  *(undefined4 *)(iStack_1c + 0x18) = param_4;
  func_0x0c0fa080();
  return 0;
}

