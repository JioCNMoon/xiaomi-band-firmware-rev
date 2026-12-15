// FUN_0c60c01c @ 0xc60c01c  (thumb)

char FUN_0c60c01c(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uStack_60;
  undefined1 auStack_54 [24];
  int iStack_3c;
  
  uStack_60 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_60,auStack_54);
  if (iStack_3c == 0) {
    uVar3 = 6;
  }
  else {
    uVar3 = iStack_3c - 1;
  }
  piVar5 = (int *)*piRam20105510;
  if (piRam20105510 == (int *)0x20105510) {
LAB_0c60c12c:
    cVar2 = '\0';
  }
  else {
    cVar2 = '\0';
    piVar7 = piRam20105510 + -0xb;
    do {
      piVar6 = piVar5 + -0xb;
      cVar1 = (char)piVar7[2];
      if (cVar1 != '\0') {
        iVar4 = *piVar7 + piVar7[1] * 0x3c;
        if (*(int *)(param_1 + 0xc) == iVar4 >> 0x1f && *(int *)(param_1 + 8) == iVar4) {
          FUN_0ca4ef40(6,0,0x2cc487d0,0x2cc49d08,0x2cdc6130,piVar7[10],iVar4,iVar4 >> 0x1f,
                       *(undefined1 *)((int)piVar7 + 10));
          if (*(byte *)(param_1 + 0x10) - 1 < 2) {
            if (*(char *)((int)piVar7 + 10) == '\0') {
              func_0x0c596958(param_2,piVar7,0x28);
              return cVar1;
            }
LAB_0c60c102:
            iVar4 = piVar7[10];
            *(undefined1 *)((int)piVar7 + 10) = 0;
            func_0x0c596e18(0x2010551c,0,0x20);
            FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar4);
            FUN_0c60a3bc(0x2010551c,piVar7,0x38);
            FUN_0c60ae0c();
            goto LAB_0c60c12c;
          }
          if (piVar7[3] != 0) {
            if ((piVar7[3] & 1 << (uVar3 & 0xff)) == 0) goto LAB_0c60c070;
            if (*(char *)((int)piVar7 + 10) != '\0') goto LAB_0c60c102;
          }
          func_0x0c596958(param_2,piVar7,0x28);
          cVar2 = cVar1;
        }
      }
LAB_0c60c070:
      piVar5 = (int *)*piVar5;
      piVar7 = piVar6;
    } while (piVar6 != (int *)0x201054e4);
  }
  return cVar2;
}


