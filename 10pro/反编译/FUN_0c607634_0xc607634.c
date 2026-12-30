// FUN_0c607634 @ 0xc607634  (thumb)

undefined4
FUN_0c607634(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            byte param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_e8 [63];
  char cStack_a9;
  short asStack_a8 [66];
  
  FUN_0c12a8bc(auStack_e8,0x40,0x2cc86224,param_1);
  FUN_0c12b198(param_3,0);
  bVar1 = false;
LAB_0c60766e:
  do {
    iVar3 = FUN_0c12b410(asStack_a8,0x80,param_3);
    while( true ) {
      if (iVar3 == 0) goto LAB_0c6076d8;
      if ((((asStack_a8[0] == 0x2f2f) || (asStack_a8[0] == 0x2a2f)) || ((char)asStack_a8[0] == '#'))
         || ((char)asStack_a8[0] == ';')) goto LAB_0c60766e;
      pcVar4 = (char *)FUN_0c130bb0(asStack_a8,0x3d);
      if ((pcVar4 != (char *)0x0) && (bVar1)) break;
      uVar5 = func_0x0c4c85b0(auStack_e8);
      iVar3 = FUN_0c130c48(auStack_e8,asStack_a8,uVar5);
      if (iVar3 == 0) {
        bVar1 = true;
      }
      iVar3 = FUN_0c12b410(asStack_a8,0x80,param_3);
    }
    uVar5 = func_0x0c4c85b0(param_2);
    iVar3 = FUN_0c130c48(param_2,asStack_a8,uVar5);
  } while (iVar3 != 0);
  iVar3 = func_0x0c4c85b0(asStack_a8);
  (&cStack_a9)[iVar3] = '\0';
  if (pcVar4[1] == ' ') {
    pcVar2 = pcVar4 + 1;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (pcVar4[1] == ' ');
  }
  uVar6 = func_0x0c4c85b0(pcVar4 + 1);
  if (param_5 < uVar6) {
LAB_0c6076d8:
    uVar5 = 0xffffffff;
  }
  else {
    func_0x0c4c8db0(param_4,pcVar4 + 1,uVar6 + 1);
    uVar5 = 0;
  }
  return uVar5;
}


