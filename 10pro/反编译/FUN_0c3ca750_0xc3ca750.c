// FUN_0c3ca750 @ 0xc3ca750  (thumb)

void FUN_0c3ca750(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 auStack_3d [37];
  
  iVar3 = *param_1;
  if (*(int *)(iVar3 + 0xbc) == 0) {
    FUN_0c130d20(3,0x2cb7cf5c,0x2cb7ce68);
  }
  else {
    switch((char)param_1[1]) {
    case '\0':
      uVar5 = 0x2cb77f80;
      piVar4 = (int *)(iVar3 + 0x34);
      break;
    case '\x01':
      uVar5 = 0x2cb72d60;
      piVar4 = (int *)(iVar3 + 0x38);
      break;
    case '\x02':
      uVar5 = 0x2cb72d8c;
      piVar4 = (int *)(iVar3 + 0x3c);
      break;
    case '\x03':
      uVar5 = 0x2cb72dac;
      piVar4 = (int *)(iVar3 + 0x40);
      break;
    default:
      FUN_0c130d20(3,0x2cb7cf6c,0x2cb7ce68);
      return;
    }
    uStack_58 = uRam2cb717a4;
    uStack_54 = uRam2cb717a8;
    uStack_50 = uRam2cb717ac;
    uStack_4c = uRam2cb717b0;
    uStack_48 = uRam2cb717b4;
    uStack_44 = uRam2cb717b8;
    uStack_40 = uRam2cb717bc;
    uStack_3e = uRam2cb717be;
    func_0x0c4c8980(auStack_3d,0,0x25);
    FUN_0c36f824(&uStack_58);
    iVar1 = func_0x0c4c85b0(&uStack_58);
    FUN_0c12a8bc((int)&uStack_58 + iVar1,0x40 - iVar1,uVar5,*(undefined4 *)(iVar3 + 0xbc));
    FUN_0c130d20(6,0x2cb7cf78,0x2cb7ce68,&uStack_58);
    iVar3 = FUN_0c110a98(&uStack_58,0x416,0x1b6);
    *piVar4 = iVar3;
    if (iVar3 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb741ac,0x2cb7ce68,*puVar2);
      return;
    }
  }
  return;
}


