// EVENT_CGMI_GOT @ 0xc37b3ca  (thumb)

void EVENT_CGMI_GOT(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  
  piVar1 = param_1 + 6;
  FUN_0c130d20(6,0x2cb73460,0x2cb73764,param_2);
  FUN_0c371f00(param_1,piVar1);
  if ((*(code **)(*param_1 + 0x38) == (code *)&UNK_0c43b051) ||
     (piVar1 = (int *)(**(code **)(*param_1 + 0x38))(param_1,0x1f), piVar1 != (int *)0x0)) {
    iVar3 = piVar1[10];
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb73874,0x2cb73764,0x2cb73848);
    }
    else {
      if (*(int *)(iVar3 + 0x14) == 0) {
        FUN_0c130d20(7,0x2cb73888,0x2cb73764,0x2cb73848);
        param_1[0x1e] = 0;
        uVar2 = 0;
      }
      else {
        param_1[0x1e] = *(int *)(iVar3 + 0xc);
        uVar2 = *(undefined1 *)(iVar3 + 0x10);
      }
      *(undefined1 *)(param_1 + 0x1f) = uVar2;
      if (-1 < param_1[4]) {
        FUN_0c2297a0(param_1[4],param_1 + 0x1e,uRam2cdc30a4);
        FUN_0c130d20(7,0x2cb7389c,0x2cb73764,(char)param_1[0x1f],param_1[0x1e]);
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cb73860,0x2cb73764,0x2cb73848);
  }
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  return;
}


