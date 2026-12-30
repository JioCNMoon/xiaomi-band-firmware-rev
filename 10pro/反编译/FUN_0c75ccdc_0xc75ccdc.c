// FUN_0c75ccdc @ 0xc75ccdc  (thumb)

undefined4 FUN_0c75ccdc(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iStack_1c;
  
  piVar1 = piRam2013c2f4;
  pcVar5 = *(code **)(param_2 * 4 + 0x2cda031c);
  if (pcVar5 != (code *)0x0) {
    iStack_1c = param_1;
    if (param_2 == 0xd) {
      uVar3 = (*pcVar5)(0,param_3);
      return uVar3;
    }
    if (param_2 < 6) {
      if (param_2 == 0) {
        piVar2 = piRam2013c2f4;
        if (piRam2013c2f4 != (int *)0x0) {
          do {
            if ((((char)piVar2[1] == '\x01') && (piVar2[3] != 0)) &&
               (iVar4 = FUN_0c130b48(param_3,piVar2[3],6), iVar4 == 0)) goto LAB_0c75cd0e;
            piVar2 = (int *)piVar2[-2];
          } while (piVar2 != (int *)0x0);
          do {
            piVar2 = piVar1;
            if ((((char)piVar2[1] == '\x03') && (piVar2[3] != 0)) &&
               (iVar4 = FUN_0c73f378(param_3), iVar4 != 0)) goto LAB_0c75cd0e;
            piVar1 = (int *)piVar2[-2];
          } while ((int *)piVar2[-2] != (int *)0x0);
        }
      }
      else {
        piVar2 = (int *)FUN_0c75cc7c(param_3,*(undefined1 *)(param_3 + 8));
        if (piVar2 != (int *)0x0) goto LAB_0c75cd0e;
        if (param_2 == 5) {
          return 2;
        }
      }
      if (iStack_1c != -1) {
        piVar2 = (int *)FUN_0c72ac14(0x10);
LAB_0c75cd0e:
        *piVar2 = iStack_1c;
        uVar3 = (*pcVar5)(piVar2,param_3);
        return uVar3;
      }
    }
    else {
      piVar2 = (int *)FUN_0c72ad7c(0x2013c2f4,0,4,&iStack_1c);
      if (piVar2 != (int *)0x0) goto LAB_0c75cd0e;
    }
  }
  return 2;
}


