//  @ 0xc359aa0  (thumb)

undefined8 FUN_0c359aa0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piStack_24;
  int *piStack_20;
  
  iVar2 = FUN_0c356b58();
  func_0x0c469b78(&piStack_24,iVar2 + 0x50);
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x50);
  do {
    iVar1 = iRam200d280c;
    if (piStack_20 == piStack_24) {
      if (iRam200d280c != 0) {
        iVar4 = FUN_0c356b58(param_1);
        if (*(char *)(*(int *)(iVar1 + 4) + 1) != '\0') {
          if (*(int **)(iVar4 + 0x5c) == (int *)0x0) {
            func_0x0c35e5e0(3,0x2c70b4d2,0x2c70b482,0x7c);
          }
          else {
            (**(code **)(**(int **)(iVar4 + 0x5c) + 0x48))();
            func_0x0c3a9504();
          }
        }
        *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x1c);
        *(undefined1 *)(iVar2 + 0x4c) = 0;
        func_0x0c187518(&piStack_24);
        return 0x300000000;
      }
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70b482,0x75,0x2c70b4ba,0x2c70b48f,0x2c5e8ede,0x2c70ada5);
      func_0x0c064b8a(0x2c70aa83,0x75,0);
      piStack_24 = (int *)0x0;
    }
    piVar3 = (int *)*piStack_24;
    for (piVar5 = *(int **)(iVar2 + 0x1c); *(int **)(iVar2 + 0x20) != piVar5; piVar5 = piVar5 + 3) {
      if ((((int *)*piVar5 == piVar3) && (piVar5[1] == piStack_24[1])) &&
         (piStack_24[2] == piVar5[2])) goto LAB_0c359b08;
    }
    (**(code **)(*piVar3 + 4))(piVar3,param_1);
LAB_0c359b08:
    piStack_24 = piStack_24 + 3;
  } while( true );
}


