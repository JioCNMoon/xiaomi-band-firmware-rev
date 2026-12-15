// FUN_0c2ad8d8 @ 0xc2ad8d8  (thumb)

int FUN_0c2ad8d8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0ca44174(&piStack_78);
  if (iVar1 < 0) {
    return 0;
  }
  if (piStack_78 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    piVar4 = piStack_78;
    do {
      while ((ushort *)piVar4[3] == (ushort *)0x0) {
LAB_0c2ad8fe:
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c2ad92e;
      }
      if (*(ushort *)piVar4[3] == param_1) {
        iVar2 = FUN_0c2be414(piVar4[1],param_2);
        if (iVar2 == 0) goto LAB_0c2ad8fe;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_74 = 0;
        uVar3 = FUN_0ca43fc0(param_1,piVar4[3] + 4,auStack_68,0x40);
        FUN_0c2b0b2c(param_3,param_4,0x2cbf3b7c,uVar3,&uStack_74);
        iVar1 = 2;
        break;
      }
      if (iVar1 != 0) goto LAB_0c2ad8fe;
      iVar1 = FUN_0c2be414(piVar4[1],param_2);
      piVar4 = (int *)*piVar4;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
    } while (piVar4 != (int *)0x0);
  }
LAB_0c2ad92e:
  FUN_0ca44300(piStack_78);
  return iVar1;
}


