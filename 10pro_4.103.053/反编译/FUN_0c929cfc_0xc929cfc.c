// FUN_0c929cfc @ 0xc929cfc  (thumb)

undefined4
FUN_0c929cfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            byte param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_e8 [63];
  char acStack_a9 [133];
  
  FUN_0ca46938(auStack_e8,0x40,0x2cc086ec,param_1);
  FUN_0ca47358(param_3,0);
  bVar1 = false;
  do {
    iVar3 = FUN_0ca475c8(acStack_a9 + 1,0x80,param_3);
    while( true ) {
      if (iVar3 == 0) goto LAB_0c929daa;
      iVar3 = FUN_0ca4eea8(0x2ccf3828,acStack_a9 + 1,2);
      if ((((iVar3 == 0) || (iVar3 = FUN_0ca4eea8(0x2ccdece4,acStack_a9 + 1,2), iVar3 == 0)) ||
          (acStack_a9[1] == '#')) || (acStack_a9[1] == ';')) break;
      pcVar4 = (char *)FUN_0ca4edf8(acStack_a9 + 1,0x3d);
      if ((pcVar4 == (char *)0x0) || (!bVar1)) {
        uVar5 = func_0x0c5975d8(auStack_e8);
        iVar3 = FUN_0ca4eea8(auStack_e8,acStack_a9 + 1,uVar5);
        if (iVar3 != 0) break;
      }
      else {
        uVar5 = func_0x0c5975d8(param_2);
        iVar3 = FUN_0ca4eea8(param_2,acStack_a9 + 1,uVar5);
        if (iVar3 == 0) {
          iVar3 = func_0x0c5975d8(acStack_a9 + 1);
          acStack_a9[iVar3] = '\0';
          if (pcVar4[1] == ' ') {
            pcVar2 = pcVar4 + 1;
            do {
              pcVar4 = pcVar2;
              pcVar2 = pcVar4 + 1;
            } while (pcVar4[1] == ' ');
          }
          uVar6 = func_0x0c5975d8(pcVar4 + 1);
          if (param_5 < uVar6) {
LAB_0c929daa:
            uVar5 = 0xffffffff;
          }
          else {
            func_0x0c596378(param_4,pcVar4 + 1);
            uVar5 = 0;
          }
          return uVar5;
        }
      }
      bVar1 = true;
      iVar3 = FUN_0ca475c8(acStack_a9 + 1,0x80,param_3);
    }
  } while( true );
}


