// on_reminder_destroy @ 0xc53eab9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 on_reminder_destroy(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  
  iVar4 = *param_3;
  iVar5 = param_3[1];
  if (iVar5 != iVar4) {
    do {
      while( true ) {
        uStack_30 = *param_2;
        piStack_2c = (int *)param_2[1];
        if (piStack_2c != (int *)0x0) {
          piVar3 = piStack_2c + 1;
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
        }
        piStack_38 = (int *)func_0x0c9c1e5c(0xc);
        iVar2 = _DAT_0c53eb78;
        if (piStack_38 != (int *)0x0) {
          piStack_38[2] = param_4;
          *piStack_38 = iVar2;
          piStack_38[1] = param_1;
        }
        func_0x0c53e5dc(&piStack_34,&uStack_30,&piStack_38);
        func_0x0c53df98(param_1 + 0x10,iVar4,&piStack_34);
        piVar3 = piStack_34;
        piStack_34 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))();
        }
        piVar3 = piStack_38;
        piStack_38 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))();
        }
        piVar3 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) break;
        iVar4 = iVar4 + 0xc;
        if (iVar5 == iVar4) {
          return 1;
        }
      }
      (**(code **)(*piStack_2c + 8))();
      iVar4 = iVar4 + 0xc;
      func_0x0c9c1c5c(piVar3);
    } while (iVar5 != iVar4);
  }
  return 1;
}


