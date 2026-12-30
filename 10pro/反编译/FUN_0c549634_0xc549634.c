// FUN_0c549634 @ 0xc549634  (thumb)

void FUN_0c549634(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
    pcVar1 = pcRam200eb6e4;
    uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 8) = 0x210004;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
    (*pcVar1)(unaff_r7 + 4);
  }
  return;
}


