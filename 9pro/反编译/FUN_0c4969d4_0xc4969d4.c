// FUN_0c4969d4 @ 0xc4969d4  (thumb)

void FUN_0c4969d4(undefined2 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar4 = param_4;
  if (param_4 != (int *)0x0) {
    do {
      if (piVar4[2] != 0) break;
      uVar1 = *(byte *)piVar4[1] - 0x19 & 0xff;
      uVar3 = 1 << uVar1;
      if (uVar1 < 0x13) {
        if ((uVar3 & 0x43107) == 0) {
          if ((uVar3 & 0xe00) == 0) goto LAB_0c496a02;
          if (((*(byte *)(param_1 + 0x82) & 0xfd) == 0x28) || (*(byte *)(param_1 + 0x82) == 0x20))
          goto LAB_0c496a70;
LAB_0c496afc:
          iVar5 = *(int *)(param_1 + 0x80);
          if (iVar5 == 0xff) {
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))
                      (param_1,0xff,*(undefined4 *)(param_1 + 0x86),*(code **)(param_1 + 0x84),
                       param_4);
            iVar2 = 1;
            *(undefined1 *)param_1 = 0x20;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          }
          else {
            iVar2 = iVar5 + 1;
            *(int *)(param_1 + 0x80) = iVar2;
            *(undefined1 *)((int)param_1 + iVar5) = 0x20;
            *(undefined1 *)(param_1 + 0x82) = 0x20;
            if (iVar2 == 0xff) goto LAB_0c496b16;
          }
LAB_0c496a78:
          iVar5 = iVar2 + 1;
        }
        else {
          if (*(char *)(param_1 + 0x82) != ' ') goto LAB_0c496afc;
LAB_0c496a70:
          iVar2 = *(int *)(param_1 + 0x80);
          if (iVar2 != 0xff) goto LAB_0c496a78;
LAB_0c496b16:
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,iVar2,*(undefined4 *)(param_1 + 0x86));
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          iVar5 = 1;
          iVar2 = 0;
        }
        *(int *)(param_1 + 0x80) = iVar5;
        *(undefined1 *)((int)param_1 + iVar2) = 0x28;
        uVar6 = *(undefined4 *)(param_1 + 0x8a);
        *(undefined1 *)(param_1 + 0x82) = 0x28;
        *(undefined4 *)(param_1 + 0x8a) = 0;
        FUN_0c496ba8(param_1,0x11,param_4,0);
        iVar2 = *(int *)(param_1 + 0x80);
        if (iVar2 == 0xff) {
          *(undefined1 *)((int)param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
          iVar2 = 2;
          *(undefined1 *)(param_1 + 0x82) = 0x28;
          *(undefined4 *)(param_1 + 0x80) = 2;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          *param_1 = 0x2829;
          if (*(int *)(param_3 + 0x10) == 0) goto LAB_0c496a46;
          goto LAB_0c496a36;
        }
        iVar5 = iVar2 + 1;
        *(int *)(param_1 + 0x80) = iVar5;
        *(undefined1 *)((int)param_1 + iVar2) = 0x29;
        *(undefined1 *)(param_1 + 0x82) = 0x29;
        goto joined_r0x0c496aba;
      }
LAB_0c496a02:
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  uVar6 = *(undefined4 *)(param_1 + 0x8a);
  *(undefined4 *)(param_1 + 0x8a) = 0;
  FUN_0c496ba8(param_1,0x11,param_4);
  iVar5 = *(int *)(param_1 + 0x80);
joined_r0x0c496aba:
  if (iVar5 == 0xff) {
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    iVar2 = 1;
    *(undefined4 *)(param_1 + 0x80) = 1;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    *(undefined1 *)param_1 = 0x28;
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    if (*(int *)(param_3 + 0x10) != 0) goto LAB_0c496a36;
  }
  else {
    iVar2 = iVar5 + 1;
    *(int *)(param_1 + 0x80) = iVar2;
    *(undefined1 *)((int)param_1 + iVar5) = 0x28;
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    if (*(int *)(param_3 + 0x10) != 0) {
LAB_0c496a36:
      FUN_0c496330(param_1,0x11);
      iVar2 = *(int *)(param_1 + 0x80);
    }
    if (iVar2 == 0xff) {
      iVar2 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      iVar5 = 1;
      goto LAB_0c496a48;
    }
  }
LAB_0c496a46:
  iVar5 = iVar2 + 1;
LAB_0c496a48:
  *(int *)(param_1 + 0x80) = iVar5;
  *(undefined1 *)((int)param_1 + iVar2) = 0x29;
  *(undefined1 *)(param_1 + 0x82) = 0x29;
  FUN_0c496ba8(param_1,0x11,param_4,1);
  *(undefined4 *)(param_1 + 0x8a) = uVar6;
  return;
}


