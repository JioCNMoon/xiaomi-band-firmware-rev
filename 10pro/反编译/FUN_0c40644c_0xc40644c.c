// FUN_0c40644c @ 0xc40644c  (thumb)

undefined4 FUN_0c40644c(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_228 [516];
  
  if ((param_1 == 0) || (param_2 == (code *)0x0)) {
    FUN_0c130d20(3,0x2cb89a30,0x2cb8991c,0x2cd1a4f4);
  }
  else {
    iVar1 = FUN_0c124528();
    if (iVar1 != 0) {
LAB_0c406472:
      do {
        pcVar2 = (char *)FUN_0c124590(iVar1);
        while( true ) {
          if (pcVar2 == (char *)0x0) {
            FUN_0c124564(iVar1);
            return 0;
          }
          if ((((pcVar2[1] == '.') && (pcVar2[2] == '\0')) ||
              ((pcVar2[1] == '.' && ((pcVar2[2] == '.' && (pcVar2[3] == '\0')))))) ||
             (iVar3 = func_0x0c4c9518(pcVar2 + 1,0x2cb89a74), iVar3 == 0)) goto LAB_0c406472;
          func_0x0c4c8980(auStack_228,0,0x200);
          FUN_0c12a8bc(auStack_228,0x200,0x2cb5c644,param_1,pcVar2 + 1);
          if (*pcVar2 == '\x04') break;
          if (*pcVar2 != '\b') goto LAB_0c406472;
          (*param_2)(auStack_228,param_3);
          pcVar2 = (char *)FUN_0c124590(iVar1);
        }
        FUN_0c40644c(auStack_228,param_2,param_3);
      } while( true );
    }
    FUN_0c130d20(3,0x2cb89a54,0x2cb8991c,0x2cd1a4f4,param_1);
  }
  return 0xffffffff;
}


