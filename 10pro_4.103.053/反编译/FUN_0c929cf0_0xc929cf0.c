// FUN_0c929cf0 @ 0xc929cf0  (thumb)

undefined4 FUN_0c929cf0(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 in_cr2;
  undefined1 auStack_fc [63];
  char acStack_bd [133];
  
  coprocessor_storelong(0xc,in_cr2,unaff_r4);
  FUN_0ca46938(auStack_fc,0x40,0x2cc086ec,param_1 >> 0x1a);
  FUN_0ca47358(param_3,0);
  bVar1 = false;
  do {
    iVar3 = FUN_0ca475c8(acStack_bd + 1,0x80,param_3);
    while( true ) {
      if (iVar3 == 0) goto LAB_0c929daa;
      iVar3 = FUN_0ca4eea8(0x2ccf3828,acStack_bd + 1,2);
      if ((((iVar3 == 0) || (iVar3 = FUN_0ca4eea8(0x2ccdece4,acStack_bd + 1,2), iVar3 == 0)) ||
          (acStack_bd[1] == '#')) || (acStack_bd[1] == ';')) break;
      pcVar4 = (char *)FUN_0ca4edf8(acStack_bd + 1,0x3d);
      if ((pcVar4 == (char *)0x0) || (!bVar1)) {
        uVar5 = func_0x0c5975d8(auStack_fc);
        iVar3 = FUN_0ca4eea8(auStack_fc,acStack_bd + 1,uVar5);
        if (iVar3 != 0) break;
      }
      else {
        uVar5 = func_0x0c5975d8(param_2);
        iVar3 = FUN_0ca4eea8(param_2,acStack_bd + 1,uVar5);
        if (iVar3 == 0) {
          iVar3 = func_0x0c5975d8(acStack_bd + 1);
          acStack_bd[iVar3] = '\0';
          if (pcVar4[1] == ' ') {
            pcVar2 = pcVar4 + 1;
            do {
              pcVar4 = pcVar2;
              pcVar2 = pcVar4 + 1;
            } while (pcVar4[1] == ' ');
          }
          uVar6 = func_0x0c5975d8(pcVar4 + 1);
          if ((param_3 & 0xff) < uVar6) {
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
      iVar3 = FUN_0ca475c8(acStack_bd + 1,0x80,param_3);
    }
  } while( true );
}


