// FUN_0c370a34 @ 0xc370a34  (thumb)

undefined4 FUN_0c370a34(undefined4 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  pcVar1 = pcRam20103250;
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc06be8,0x2cda22c8,0xd6,0x2cda22b4);
  }
  else if ((pcRam20103250 == (char *)0x0) || (*pcRam20103250 == '\0')) {
    FUN_0ca4ef40(3,0,0x2cc06c0c,0x2cda22c8,0xdb);
  }
  else {
    iVar5 = 0;
    piVar4 = (int *)(pcRam20103250 + 0xc);
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 == 0) {
        puVar2 = (undefined4 *)ps_record_2(1,0x10);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc06ca0,0x2cda22c8,0xf5,0x2cda22b4,0xf5);
          return 0xffffffff;
        }
        piVar4 = (int *)ps_record_2(1,0x40);
        puVar2[1] = param_1;
        puVar2[2] = param_2;
        puVar2[3] = param_3;
        *puVar2 = piVar4;
        *piVar4 = (int)puVar2;
        iVar3 = FUN_0c27e734(*(undefined4 *)(pcVar1 + 4),piVar4,0xc370785,0xc370819);
        if (iVar3 != 0) {
          FUN_0ca57f88(*puVar2);
          FUN_0ca57f88(puVar2);
          FUN_0ca4ef40(3,0,0x2cc06c40,0x2cda22c8,0xee,0x2cda22b4,0xee);
          return 0xffffffff;
        }
        *(undefined4 **)(pcRam20103250 + (iVar5 + 4) * 4) = puVar2;
        FUN_0ca4ef40(6,0,0x2cc06c78,0x2cda22c8,0xf2,0x2cda22b4,iVar5);
        return 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x40);
    FUN_0ca4ef40(3,0,0x2cc06cd0,0x2cda22c8,0xfd);
  }
  return 0xffffffff;
}


