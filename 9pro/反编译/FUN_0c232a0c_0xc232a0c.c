//  @ 0xc232a0c  (thumb)

void FUN_0c232a0c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  func_0x0c06b0e8(6,0x2c6a3128,0x2c6a2d1d,0x2c6a44e5);
  pcVar4 = *(char **)(param_1 + 0x18);
  uVar3 = (uint)(byte)pcVar4[1];
  func_0x0c06b0e8(6,0x2c6a3145,0x2c6a2d1d,0x2c6a44e5,*pcVar4,uVar3);
  if (*pcVar4 == '\a') goto LAB_0c232a48;
  uVar2 = 0x10f;
  while( true ) {
    func_0x0c064b8a(0x2c6a311b,uVar2,0);
LAB_0c232a48:
    if (pcVar4[1] == '\x0e') break;
    uVar2 = 0x110;
  }
  cVar1 = pcVar4[0xc];
  func_0x0c06b0e8(3,0x2c6a316c,0x2c6a2d1d,0x2c6a44e5,cVar1,uVar3);
  FUN_0c231d1c(cVar1);
  return;
}


