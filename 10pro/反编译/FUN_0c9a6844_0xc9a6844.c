// FUN_0c9a6844 @ 0xc9a6844  (thumb)

void FUN_0c9a6844(int param_1)

{
  int iVar1;
  int iStack_68;
  undefined *puStack_64;
  undefined *puStack_58;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    func_0x0ca00e40(&iStack_68);
    uStack_44 = 0xff;
    uStack_38 = 300;
    uStack_34 = 0xfffffd44;
    puStack_64 = &UNK_0ca6679d;
    uStack_40 = 0x80000000;
    uStack_3c = 0;
    puStack_58 = &UNK_0ca667ad;
    iStack_68 = iVar1;
    func_0x0ca00940(&iStack_68);
    func_0x0ca00aa0(*(undefined4 *)(iVar1 + 0x44));
  }
  return;
}


