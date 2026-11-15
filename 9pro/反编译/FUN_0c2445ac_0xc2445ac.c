//  @ 0xc2445ac  (thumb)

void FUN_0c2445ac(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if (*param_1 == '\0') {
    func_0x0c06b0e8(6,0x2c6aa5e1,0x2c6a600e,0x2c6abcf4);
    pcVar2 = *(char **)(param_1 + 0x18);
    if (*pcVar2 == '\x14') goto LAB_0c2445ea;
    uVar1 = 0x185;
    while( true ) {
      func_0x0c064b8a(0x2c6a6031,uVar1,0);
LAB_0c2445ea:
      if (pcVar2[1] == '\a') break;
      uVar1 = 0x186;
    }
    func_0x0c06b0e8(6,0x2c6aa5fc,0x2c6a600e,0x2c6abcf4,*(undefined4 *)(pcVar2 + 0x10),
                    *(undefined4 *)((uint)(byte)pcVar2[0x18] * 4 + 0x2c6abe70));
    tagName(*(undefined4 *)(pcVar2 + 0x10),pcVar2[0x18]);
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6a600e,0x2c6abcf4,*param_1);
  }
  return;
}


