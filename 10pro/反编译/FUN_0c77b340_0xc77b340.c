// FUN_0c77b340 @ 0xc77b340  (thumb)

void FUN_0c77b340(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  int *piVar4;
  ushort uVar5;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar4 = piRam2013c488;
  if (param_1 == 0) goto LAB_0c77b3ea;
  piVar2 = (int *)*piRam2013c488;
  uVar3 = *(ushort *)((int)piVar2 + 6);
  if (param_3[2] == 0) {
    if ((uVar3 & 1) == 0) goto LAB_0c77b394;
    *(ushort *)((int)piVar2 + 6) = uVar3 & 0xfffe;
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0x30) != 0) {
      FUN_0c74a734();
      piVar4 = piRam2013c488;
      *(undefined4 *)(*piRam2013c488 + 0x30) = 0;
      iVar1 = *piVar4;
    }
    if (*(int *)(iVar1 + 0x34) != 0) {
      FUN_0c74a734();
      *(undefined4 *)(*piRam2013c488 + 0x34) = 0;
    }
    FUN_0c77c1b4(2);
    piVar4 = piRam2013c488;
LAB_0c77b420:
    piVar2 = (int *)*piVar4;
    iVar1 = param_3[3];
    uVar3 = *(ushort *)((int)piVar2 + 6);
    uVar5 = uVar3 & 2;
    if (iVar1 == 0) goto LAB_0c77b42e;
LAB_0c77b39e:
    if (uVar5 == 0) {
      if (*param_3 == 0) {
        param_3[3] = 0;
        piVar2 = (int *)*piVar4;
      }
      else {
        *(ushort *)((int)piVar2 + 6) = uVar3 | 2;
        *(int *)(*piVar4 + 0x38) = *param_3;
        *(int *)(*piVar4 + 0x3c) = param_3[1];
        *param_3 = 0;
        param_3[1] = 0;
        FUN_0c77e630();
        piVar2 = (int *)*piRam2013c488;
        piVar4 = piRam2013c488;
      }
    }
  }
  else {
    if ((uVar3 & 1) == 0) {
      *(ushort *)((int)piVar2 + 6) = uVar3 | 1;
      if (*param_3 != 0) {
        FUN_0c74a990(0x2cc83648);
        piVar4 = piRam2013c488;
        *(undefined4 *)(*piRam2013c488 + 0x30) = *(undefined4 *)(*param_3 + 4);
      }
      if (param_3[1] == 0) goto LAB_0c77b420;
      FUN_0c74a860(0);
      piVar4 = piRam2013c488;
      *(undefined4 *)(*piRam2013c488 + 0x34) = *(undefined4 *)(param_3[1] + 4);
      piVar2 = (int *)*piVar4;
      uVar3 = *(ushort *)((int)piVar2 + 6);
    }
LAB_0c77b394:
    iVar1 = param_3[3];
    uVar5 = uVar3 & 2;
    if (iVar1 != 0) goto LAB_0c77b39e;
LAB_0c77b42e:
    if (uVar5 != 0) {
      *(ushort *)((int)piVar2 + 6) = uVar3 & 0xfffd;
      *param_3 = *(int *)(*piVar4 + 0x38);
      piVar4 = piRam2013c488;
      param_3[1] = *(int *)(*piRam2013c488 + 0x3c);
      *(int *)(*piVar4 + 0x38) = iVar1;
      *(int *)(*piVar4 + 0x3c) = iVar1;
      FUN_0c77eb08();
      FUN_0c77c1b4(4);
      piVar2 = (int *)*piRam2013c488;
      piVar4 = piRam2013c488;
    }
  }
  if (*piVar2 != 0) {
    iStack_28 = param_3[2];
    iStack_24 = param_3[3];
    uStack_20 = *(undefined4 *)(*piVar4 + 0x30);
    uStack_1c = *(undefined4 *)(*piVar4 + 0x34);
    (**(code **)*piVar4)(0xffffffff,0xd,&iStack_28);
  }
LAB_0c77b3ea:
  status_init(*param_3);
  status_init(param_3[1]);
  status_init(param_3);
  return;
}


