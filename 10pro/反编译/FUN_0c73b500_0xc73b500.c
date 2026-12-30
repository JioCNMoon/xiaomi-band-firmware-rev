// FUN_0c73b500 @ 0xc73b500  (thumb)

void FUN_0c73b500(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = FUN_0c736144(param_2,0,0x42);
  FUN_0c735e94(2,iVar2,(int)param_2 + 6,0,0,0);
  cVar1 = *(char *)((int)param_2 + 9);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      iVar2 = FUN_0c736a9c(0x68);
      if (iVar2 != 0) {
        return;
      }
      puVar3 = (undefined4 *)ctrl_data_init(7);
      uVar4 = 0x9197042a;
      *(undefined1 *)((int)puVar3 + 6) = 0xd;
    }
    else {
      if (cVar1 != '\0') {
        return;
      }
      iVar2 = FUN_0c736a9c(0x68);
      if (iVar2 != 0) {
        return;
      }
      puVar3 = (undefined4 *)ctrl_data_init(7);
      *puVar3 = 0;
      uVar4 = 0x81170409;
      *(undefined4 *)((int)puVar3 + 3) = 0;
    }
    goto LAB_0c73b568;
  }
  iVar6 = *piRam2013bdb4;
  piVar5 = *(int **)(iVar6 + 0x10);
  if (piVar5 != (int *)0x0) {
    if (param_1 == 0) {
      if (iVar2 == 0) {
        do {
          if ((char)piVar5[3] == '\x01') goto LAB_0c73b5ba;
          piVar5 = (int *)piVar5[-2];
        } while (piVar5 != (int *)0x0);
      }
      else {
        do {
          if ((iVar2 == piVar5[1]) && ((char)piVar5[3] == '\x01')) goto LAB_0c73b5ba;
          piVar5 = (int *)piVar5[-2];
        } while (piVar5 != (int *)0x0);
      }
    }
    else if (iVar2 == 0) {
      do {
        if ((param_1 == *piVar5) && ((char)piVar5[3] == '\x01')) goto LAB_0c73b5ba;
        piVar5 = (int *)piVar5[-2];
      } while (piVar5 != (int *)0x0);
    }
    else {
      do {
        if (((param_1 == *piVar5) && (iVar2 == piVar5[1])) && ((char)piVar5[3] == '\x01'))
        goto LAB_0c73b5ba;
        piVar5 = (int *)piVar5[-2];
      } while (piVar5 != (int *)0x0);
    }
  }
  piVar5 = (int *)FUN_0c72ac14(0x34);
  FUN_0c72ac60(iVar6 + 0x10,piVar5);
  *(undefined1 *)(piVar5 + 3) = 1;
  *(undefined1 *)((int)piVar5 + 0x2a) = 0x20;
  *(undefined1 *)((int)piVar5 + 0x2d) = 2;
  *piVar5 = param_1;
  piVar5[1] = iVar2;
  piVar5[2] = -1;
  FUN_0c73b1e4(piVar5,0);
  FUN_0c7329c8(piVar5,0x2cca296c);
  *(undefined1 *)((int)piVar5 + 0x29) = 0x41;
  cVar1 = FUN_0c736a9c(3);
  cVar1 = cVar1 + -1;
  *(char *)((int)piVar5 + 0x2b) = cVar1;
  goto LAB_0c73b5d2;
LAB_0c73b5ba:
  FUN_0c72a0f0(0x2cc2d7c4);
  cVar1 = FUN_0c736a9c(3);
  cVar1 = cVar1 + -1;
  *(char *)((int)piVar5 + 0x2b) = cVar1;
LAB_0c73b5d2:
  *(byte *)((int)piVar5 + 0x2a) = *(byte *)((int)piVar5 + 0x2a) | 8;
  if (cVar1 != '\0') {
    return;
  }
  puVar3 = (undefined4 *)ctrl_data_init(7);
  *puVar3 = 0;
  uVar4 = 0x81170409;
  *(undefined4 *)((int)puVar3 + 3) = 0;
LAB_0c73b568:
  *puVar3 = *param_2;
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_2 + 1);
  uVar4 = FUN_0c72db64(puVar3,0,uVar4);
  FUN_0c72dba8(param_1,uVar4);
  return;
}


