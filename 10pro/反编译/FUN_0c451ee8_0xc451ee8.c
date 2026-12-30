// FUN_0c451ee8 @ 0xc451ee8  (thumb)

void FUN_0c451ee8(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 != 4) {
    return;
  }
  *(undefined2 *)(iRam2011024c + 8) = *(undefined2 *)(iRam2011024c + 0xc);
  uVar1 = func_0x0c4c8310(param_1);
  iVar2 = iRam2011024c;
  *(undefined2 *)(iRam2011024c + 10) = uVar1;
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x100003;
  iStack_30 = iVar2;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


