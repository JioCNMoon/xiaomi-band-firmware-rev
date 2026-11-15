//  @ 0xc359ae0  (thumb)

undefined8 FUN_0c359ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  do {
    func_0x0c35e5e0(param_1,param_2,param_3,0x75);
    func_0x0c064b8a(0x2c70aa83,0x75,unaff_r5);
    do {
      for (piVar3 = *(int **)(unaff_r4 + 0x1c); *(int **)(unaff_r4 + 0x20) != piVar3;
          piVar3 = piVar3 + 3) {
        if ((((int *)*piVar3 == (int *)*unaff_r5) && (piVar3[1] == unaff_r5[1])) &&
           (unaff_r5[2] == piVar3[2])) goto LAB_0c359abe;
      }
      (**(code **)(*(int *)*unaff_r5 + 4))();
LAB_0c359abe:
      iVar1 = iRam200d280c;
      unaff_r5 = unaff_r5 + 3;
    } while (*(int **)(unaff_r7 + 8) != unaff_r5);
    if (iRam200d280c != 0) {
      iVar2 = FUN_0c356b58();
      if (*(char *)(*(int *)(iVar1 + 4) + 1) != '\0') {
        if (*(int **)(iVar2 + 0x5c) == (int *)0x0) {
          func_0x0c35e5e0(3,0x2c70b4d2,0x2c70b482,0x7c);
        }
        else {
          (**(code **)(**(int **)(iVar2 + 0x5c) + 0x48))();
          func_0x0c3a9504();
        }
      }
      *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r4 + 0x1c);
      *(undefined1 *)(unaff_r4 + 0x4c) = 0;
      func_0x0c187518(unaff_r7 + 4);
      return 0x300000000;
    }
    param_1 = 3;
    param_3 = 0x2c70b482;
    param_2 = 0x2c6aaf8d;
    unaff_r5 = (int *)0x0;
  } while( true );
}


