// FUN_0c6a34ac @ 0xc6a34ac  (thumb)

void FUN_0c6a34ac(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam20108ba4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf6b0,0x2cc52434);
  }
  else if ((*(int *)(iRam20108ba4 + 4) != 0) && (*(int *)(iRam20108ba4 + 0xc) != 0)) {
    uVar3 = func_0x0c5974a8();
    func_0x0c596960(uVar3,0);
    iVar2 = iRam20108ba4;
    pcVar1 = (char *)(iRam20108ba4 + 0x45);
    *(undefined1 *)(iRam20108ba4 + 0x40) = 1;
    if (*pcVar1 != '\0') {
      FUN_0c8948c8(*(undefined4 *)(iVar2 + 0xc));
      *(undefined1 *)(iRam20108ba4 + 0x45) = 0;
    }
    func_0x0c596960(uVar3,1);
    FUN_0c8947fc(*(undefined4 *)(iRam20108ba4 + 0xc),0);
    (*(code *)0x1c02cdb5)(*(undefined4 *)(iRam20108ba4 + 0xc));
    return;
  }
  return;
}


