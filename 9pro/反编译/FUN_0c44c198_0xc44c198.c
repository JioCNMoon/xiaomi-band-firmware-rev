//  @ 0xc44c198  (thumb)

undefined4 FUN_0c44c198(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = func_0x0c434888();
  func_0x0c06b0e8(6,0x2c771078,0x2c674cc0,param_1);
  pcVar1 = param_1;
  do {
    do {
      pcVar4 = pcVar1;
      if (iVar2 <= (int)pcVar4 - (int)param_1) {
        return 0;
      }
      pcVar1 = pcVar4 + 1;
    } while (*pcVar4 != '/');
    func_0x0c06b0e8(7,0x2c771082,0x2c674cc0,pcVar4);
    iVar3 = func_0x0c066608(pcVar4,0x2c77108c,6);
  } while (iVar3 != 0);
  func_0x0c06b0e8(6,0x2c771093,0x2c674cc0);
  return 1;
}


