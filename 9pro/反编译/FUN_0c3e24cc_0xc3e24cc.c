// FUN_0c3e24cc @ 0xc3e24cc  (thumb)

void FUN_0c3e24cc(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (*param_1 == '\0') {
    pcVar3 = *(char **)(param_1 + 0x18);
    if (*pcVar3 == '\x02') goto LAB_0c3e24fa;
    uVar2 = 0xac;
    while( true ) {
      FUN_0c064b8a(0x2c7574b5,uVar2,0);
LAB_0c3e24fa:
      if (pcVar3[1] == 'P') break;
      uVar2 = 0xad;
    }
    if (pcVar3[0x10] == '\x02') {
      FUN_0c3e2424(uRam200d27f0,1);
      iVar1 = FUN_0c3e1e48();
      if (iVar1 != 0) {
        FUN_0c06b0e8(6,0x2c7574fe,0x2c6eeaad,0x2c758b50);
        uRam200d6e08 = 1;
        FUN_0c3de08c(uRam200d27f0,0);
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c7574d7,0x2c6eeaad,0x2c758b50);
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c69264e,0x2c6eeaad,0x2c758b50,*param_1);
  }
  return;
}


