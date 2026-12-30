// FUN_0c68f328 @ 0xc68f328  (thumb)

void FUN_0c68f328(undefined2 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  piVar3 = param_4;
  if (param_4 != (int *)0x0) {
LAB_0c68f33a:
    if (piVar3[2] != 0) goto LAB_0c68f336;
    if (*(char *)piVar3[1] != '*') {
      iVar2 = *(int *)(param_1 + 0x80);
      puVar5 = (undefined1 *)0x2cc1ec84;
      do {
        puVar6 = puVar5 + 1;
        uVar1 = *puVar5;
        if (iVar2 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar2 = 1;
          *(undefined4 *)(param_1 + 0x80) = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          *(undefined1 *)param_1 = uVar1;
          *(undefined1 *)(param_1 + 0x82) = uVar1;
        }
        else {
          *(int *)(param_1 + 0x80) = iVar2 + 1;
          *(undefined1 *)((int)param_1 + iVar2) = uVar1;
          *(undefined1 *)(param_1 + 0x82) = uVar1;
          iVar2 = iVar2 + 1;
        }
        puVar5 = puVar6;
      } while (puVar6 != (undefined1 *)0x2cc1ec86);
      FUN_0c68f0e8(param_1,0x11,param_4,0);
      iVar2 = *(int *)(param_1 + 0x80);
      if (iVar2 != 0xff) {
        iVar4 = iVar2 + 1;
        *(int *)(param_1 + 0x80) = iVar4;
        *(undefined1 *)((int)param_1 + iVar2) = 0x29;
        *(undefined1 *)(param_1 + 0x82) = 0x29;
        goto joined_r0x0c68f486;
      }
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar2 = 2;
      *param_1 = 0x2029;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_0c68f35c;
    }
    FUN_0c68f0e8(param_1,0x11,param_4,0);
    iVar2 = *(int *)(param_1 + 0x80);
    goto joined_r0x0c68f3b2;
  }
LAB_0c68f39a:
  iVar4 = *(int *)(param_1 + 0x80);
joined_r0x0c68f486:
  if (iVar4 == 0xff) {
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    iVar2 = 1;
    *(undefined1 *)param_1 = 0x20;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
LAB_0c68f35c:
    iVar4 = iVar2 + 1;
    *(int *)(param_1 + 0x80) = iVar4;
    *(undefined1 *)((int)param_1 + iVar2) = 0x5b;
    *(undefined1 *)(param_1 + 0x82) = 0x5b;
    if (*(int *)(param_3 + 0xc) != 0) {
LAB_0c68f36e:
      FUN_0c68e89c(param_1,0x11);
      iVar4 = *(int *)(param_1 + 0x80);
    }
    if (iVar4 == 0xff) {
      iVar4 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar2 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_0c68f380;
    }
  }
  else {
    iVar2 = iVar4 + 1;
    *(int *)(param_1 + 0x80) = iVar2;
    *(undefined1 *)((int)param_1 + iVar4) = 0x20;
    *(undefined1 *)(param_1 + 0x82) = 0x20;
joined_r0x0c68f3b2:
    if (iVar2 != 0xff) goto LAB_0c68f35c;
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    iVar4 = 1;
    *(undefined1 *)param_1 = 0x5b;
    *(undefined1 *)(param_1 + 0x82) = 0x5b;
    iVar2 = *(int *)(param_3 + 0xc);
    *(undefined4 *)(param_1 + 0x80) = 1;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    if (iVar2 != 0) goto LAB_0c68f36e;
  }
  iVar2 = iVar4 + 1;
LAB_0c68f380:
  *(int *)(param_1 + 0x80) = iVar2;
  *(undefined1 *)((int)param_1 + iVar4) = 0x5d;
  *(undefined1 *)(param_1 + 0x82) = 0x5d;
  return;
LAB_0c68f336:
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) goto LAB_0c68f390;
  goto LAB_0c68f33a;
LAB_0c68f390:
  FUN_0c68f0e8(param_1,0x11,param_4);
  goto LAB_0c68f39a;
}


