// FUN_0c72cf48 @ 0xc72cf48  (thumb)

int FUN_0c72cf48(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  code *pcVar4;
  undefined2 *puVar5;
  int unaff_r8;
  
  uVar3 = (uint)*(ushort *)(param_2 + 5);
  puVar5 = (undefined2 *)param_2[1];
  if (uVar3 < 0x41e) {
    if (uVar3 < 0x405) {
      return 0;
    }
    uVar3 = 1 << (uVar3 - 0x405 & 0xff);
    if ((uVar3 & 0x1c15406) == 0) {
      if ((uVar3 & 0x100031) == 0) {
        return 0;
      }
      iVar1 = FUN_0c73afac(param_1,puVar5,0,1);
      return iVar1;
    }
    iVar1 = FUN_0c73af4c(param_1,*puVar5,1,uVar3,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (((short)param_2[5] != 0x428) && ((short)param_2[5] != 0x43d)) {
      return 0;
    }
    iVar1 = FUN_0c73af7c(param_1,*puVar5);
    return iVar1;
  }
  if (uVar3 < 0x43f) {
    if (uVar3 < 0x428) {
LAB_0c72d088:
      return 0;
    }
    pcVar4 = (code *)(uVar3 - 0x428);
    pcVar2 = (code *)&UNK_0c72cfb0;
    switch(pcVar4) {
    case (code *)0x0:
    case (code *)0x15:
      goto FUN_0c7ed00c;
    case (code *)0x1:
    case (code *)0x2:
    case (code *)0x16:
      goto code_r0x0c7ecc9e;
    case (code *)0x3:
    case (code *)0x4:
    case (code *)0x5:
    case (code *)0x6:
    case (code *)0x7:
    case (code *)0x8:
    case (code *)0x9:
    case (code *)0xa:
    case (code *)0xb:
    case (code *)0xc:
    case (code *)0xd:
    case (code *)0xe:
    case (code *)0xf:
    case (code *)0x10:
    case (code *)0x11:
    case (code *)0x12:
    case (code *)0x13:
    case (code *)0x14:
      goto FUN_0c7ed088;
    default:
      goto LAB_0c72d088;
    }
  }
  pcVar4 = (code *)(uVar3 - 0x801);
  if (0xf < ((uint)pcVar4 & 0xffff)) {
    return 0;
  }
  pcVar2 = (code *)&UNK_0c72d048;
  switch(pcVar4) {
  case (code *)0x0:
  case (code *)0x2:
  case (code *)0x3:
  case (code *)0x4:
  case (code *)0x5:
  case (code *)0x6:
  case (code *)0xf:
FUN_0c7ed00c:
    if (param_2 != (int *)0x0) {
      if (*(code **)(*param_2 + 0x14) == pcVar4) {
        check_update_snap_remaining(param_2 + 2);
        FUN_0c688864(param_2,0x28);
      }
      else {
        (**(code **)(*param_2 + 0x14))(param_2);
      }
    }
    break;
  case (code *)0x1:
  case (code *)0x7:
  case (code *)0x8:
  case (code *)0x9:
  case (code *)0xb:
  case (code *)0xc:
  case (code *)0xd:
  case (code *)0xe:
FUN_0c7ed088:
    if (pcVar4 == pcVar2) {
      check_update_snap_remaining(unaff_r8 + 0x18);
    }
    else {
      (*pcVar4)();
    }
    FUN_0c688864();
    FUN_0c688864(param_2,0x28);
    break;
  case (code *)0xa:
code_r0x0c7ecc9e:
    FUN_0c688864();
    FUN_0c688864(param_2,0x28);
    goto code_r0x0c7ecaa4;
  default:
    goto LAB_0c72d088;
  }
  FUN_0c688864(puVar5,0x28);
code_r0x0c7ecaa4:
  FUN_0c688864(param_1,0x28);
  return param_1;
}


