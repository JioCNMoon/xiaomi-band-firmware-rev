// FUN_0c187b6c @ 0xc187b6c  (thumb)

void FUN_0c187b6c(int param_1,char *param_2)

{
  char cVar1;
  char acStack_80 [8];
  undefined1 auStack_78 [88];
  undefined1 uStack_20;
  
  cVar1 = *param_2;
  if ((cVar1 == '\x02') && (param_2[8] == '\x05')) {
    func_0x0c4349c0(acStack_80,0,0x68);
    uStack_20 = 0xe;
    acStack_80[0] = cVar1;
    func_0x0c4349f0(auStack_78,param_2 + 8,0x58);
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x28),acStack_80);
  }
  return;
}


