// FUN_0c496df0 @ 0xc496df0  (thumb)

void FUN_0c496df0(undefined2 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  
  piVar2 = param_4;
  if (param_4 != (int *)0x0) {
LAB_0c496dfc:
    if (piVar2[2] != 0) goto code_r0x0c496e00;
    if (*(char *)piVar2[1] != '*') {
      puVar4 = (undefined1 *)0x2c79ff78;
      uVar5 = 0x20;
      iVar1 = *(int *)(param_1 + 0x80);
      while( true ) {
        if (iVar1 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar1 = 1;
          *(undefined4 *)(param_1 + 0x80) = 1;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          *(undefined1 *)param_1 = uVar5;
          *(undefined1 *)(param_1 + 0x82) = uVar5;
        }
        else {
          *(int *)(param_1 + 0x80) = iVar1 + 1;
          *(undefined1 *)((int)param_1 + iVar1) = uVar5;
          *(undefined1 *)(param_1 + 0x82) = uVar5;
          iVar1 = iVar1 + 1;
        }
        if (puVar4 == (undefined1 *)0x2c79ff79) break;
        puVar4 = puVar4 + 1;
        uVar5 = *puVar4;
      }
      FUN_0c496ba8(param_1,0x11,param_4,0);
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 != 0xff) {
        iVar3 = iVar1 + 1;
        *(int *)(param_1 + 0x80) = iVar3;
        *(undefined1 *)((int)param_1 + iVar1) = 0x29;
        *(undefined1 *)(param_1 + 0x82) = 0x29;
        goto joined_r0x0c496f52;
      }
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(undefined1 *)param_1 = 0x29;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_0c496e1a;
    }
    FUN_0c496ba8(param_1,0x11,param_4,0);
    iVar1 = *(int *)(param_1 + 0x80);
    goto joined_r0x0c496e2a;
  }
LAB_0c496e10:
  iVar3 = *(int *)(param_1 + 0x80);
joined_r0x0c496f52:
  if (iVar3 == 0xff) {
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    iVar3 = 2;
    *param_1 = 0x5b20;
    *(undefined1 *)(param_1 + 0x82) = 0x5b;
    iVar1 = *(int *)(param_3 + 0xc);
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    *(undefined4 *)(param_1 + 0x80) = 2;
    if (iVar1 != 0) goto LAB_0c496e3e;
  }
  else {
LAB_0c496e1a:
    iVar1 = iVar3 + 1;
    *(int *)(param_1 + 0x80) = iVar1;
    *(undefined1 *)((int)param_1 + iVar3) = 0x20;
    *(undefined1 *)(param_1 + 0x82) = 0x20;
joined_r0x0c496e2a:
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar3 = 1;
      *(undefined1 *)param_1 = 0x5b;
      *(undefined1 *)(param_1 + 0x82) = 0x5b;
      iVar1 = *(int *)(param_3 + 0xc);
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      *(undefined4 *)(param_1 + 0x80) = 1;
      if (iVar1 == 0) goto LAB_0c496e4e;
LAB_0c496e3e:
      FUN_0c496330(param_1,0x11);
      iVar3 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar3 = iVar1 + 1;
      *(int *)(param_1 + 0x80) = iVar3;
      *(undefined1 *)((int)param_1 + iVar1) = 0x5b;
      *(undefined1 *)(param_1 + 0x82) = 0x5b;
      if (*(int *)(param_3 + 0xc) != 0) goto LAB_0c496e3e;
    }
    if (iVar3 == 0xff) {
      iVar3 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar1 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_0c496e50;
    }
  }
LAB_0c496e4e:
  iVar1 = iVar3 + 1;
LAB_0c496e50:
  *(int *)(param_1 + 0x80) = iVar1;
  *(undefined1 *)((int)param_1 + iVar3) = 0x5d;
  *(undefined1 *)(param_1 + 0x82) = 0x5d;
  return;
code_r0x0c496e00:
  piVar2 = (int *)*piVar2;
  if (piVar2 == (int *)0x0) goto code_r0x0c496e06;
  goto LAB_0c496dfc;
code_r0x0c496e06:
  FUN_0c496ba8(param_1,0x11,param_4);
  goto LAB_0c496e10;
}


