// FUN_0c831508 @ 0xc831508  (thumb)

undefined4 FUN_0c831508(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  undefined1 auStack_68 [24];
  int *piStack_50;
  
  func_0x0c596e18(auStack_68,0,0x40);
  puStack_78 = &UNK_0c832779;
  puStack_74 = &UNK_0c832329;
  puStack_70 = &UNK_0c832169;
  puStack_6c = &UNK_0c8320e1;
  if ((iRam2011598c == 0) ||
     (piVar2 = (int *)(**(code **)(iRam2011598c + 0xd4))(), piVar2 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded7ec,0x2cc6ebdc);
  }
  else {
    piVar6 = (int *)*piVar2;
    if (piVar2 != piVar6) {
      uVar5 = 0;
      do {
        cVar1 = (char)piVar6[0x22];
        if (cRam20115ae8 == '\0') {
          if ((cVar1 == '\x02') || ((cVar1 == '\0' && (*(char *)((int)piVar6 + 0x91) != '\0'))))
          goto LAB_0c83155a;
LAB_0c83157a:
          piStack_50 = piVar6;
          uVar3 = FUN_0c894748(param_1,&puStack_78);
          FUN_0c899fe8(uVar3,0);
          if ((char)piVar6[0x24] == '\0') goto LAB_0c83155a;
          FUN_0ca46c20(piVar6 + 2,0x2cbe8de4,0x20115aec);
          piVar6 = (int *)*piVar6;
          uVar5 = uVar3;
        }
        else {
          if ((cVar1 == '\x02') && (iVar4 = func_0x0c597140(piVar6 + 2,0x2011590c), iVar4 != 0))
          goto LAB_0c83157a;
LAB_0c83155a:
          piVar6 = (int *)*piVar6;
        }
        if (piVar2 == piVar6) {
          return uVar5;
        }
      } while( true );
    }
  }
  return 0;
}


