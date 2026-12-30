// FUN_0c502714 @ 0xc502714  (thumb)

int FUN_0c502714(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  
  func_0x0c4c8980();
  func_0x0c4c8980();
  uVar4 = *(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c);
  puVar1 = (undefined4 *)FUN_0c4f7768(uVar4,0x3e,unaff_r6);
  uVar3 = *puVar1;
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  FUN_0c4f7af4(puVar1,uVar3,9);
  FUN_0c4f9714(uVar4,puVar1);
  FUN_0c4f7d2c(puVar1);
  iVar2 = FUN_0c50228c();
  if (iVar2 != 0) {
    uVar3 = func_0x0c4c81e0(iVar2,0);
    func_0x0c4c8628(uVar3,1,0x30);
    func_0x0c4c8770(uVar3,0);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0x4040;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0x40;
    func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x2c),0);
    func_0x0c4c9188(uVar3,7,0xff,0);
  }
  return iVar2;
}


