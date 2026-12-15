// FUN_0c2dd448 @ 0xc2dd448  (thumb)

uint FUN_0c2dd448(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_2 + 4);
  if (*(int *)(*(int *)(param_2 + 0x9c) + 0x28) << 0xb < 0) {
    uVar2 = *(uint *)(param_2 + 0xc);
    uStack_2c = 0;
    if ((((iVar5 == 0) || (*(uint *)(iVar5 + 0x10) <= uVar2)) || (-1 < *(int *)(iVar5 + 8) << 0x1c))
       || ((pcVar6 = *(code **)(*(int *)(iVar5 + 0x21c) + 0x84), pcVar6 == (code *)0x0 ||
           (iVar1 = (*pcVar6)(iVar5,uVar2,&uStack_3c,&uStack_38,auStack_34), iVar1 == 0))))
    goto LAB_0c2dd462;
    iVar1 = FUN_0c2db9c0(iVar5,0);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar5 + 0x21c);
      do {
        iVar3 = FUN_0c2dcf28(iVar5,uStack_3c,
                             *(uint *)(*(int *)(param_2 + 0x9c) + 0x28) & 0xffefffff | 4);
        if ((iVar3 != 0) ||
           (iVar3 = (**(code **)(iVar1 + 0x98))
                              (iVar5,uStack_38,param_2,*(undefined4 *)(iVar5 + 0x54)), iVar3 != 0))
        {
          iVar5 = *(int *)(iVar5 + 0x54);
          if (iVar5 == 0) goto LAB_0c2dd4f4;
          iVar4 = *(int *)(iVar5 + 4);
          iVar7 = *(int *)(*(int *)(iVar4 + 0x60) + 8);
          iVar1 = *(int *)(iVar4 + 0x54);
          if (iVar1 == 0) goto LAB_0c2dd4f4;
          goto LAB_0c2dd5e6;
        }
      } while ((((uVar2 < *(uint *)(iVar5 + 0x10)) && (*(int *)(iVar5 + 8) << 0x1c < 0)) &&
               (pcVar6 = *(code **)(*(int *)(iVar5 + 0x21c) + 0x84), pcVar6 != (code *)0x0)) &&
              (iVar4 = (*pcVar6)(iVar5,uVar2,&uStack_3c,&uStack_38,auStack_34), iVar4 != 0));
      *(undefined4 *)(param_2 + 0x48) = 0x62697473;
      iVar5 = *(int *)(iVar5 + 0x54);
      if (iVar5 == 0) {
        return 0;
      }
      iVar4 = *(int *)(iVar5 + 4);
      iVar7 = *(int *)(*(int *)(iVar4 + 0x60) + 8);
      iVar1 = *(int *)(iVar4 + 0x54);
      if (iVar1 == 0) {
        return 0;
      }
LAB_0c2dd5e6:
      if (iVar1 == iVar5) {
        *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar5 + 8);
      }
      else {
        do {
          iVar4 = iVar1;
          iVar1 = *(int *)(iVar4 + 8);
          if (iVar1 == 0) goto joined_r0x0c2dd5fe;
        } while (iVar1 != iVar5);
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar5 + 8);
      }
      if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
        (**(code **)(iVar5 + 0x14))(iVar5);
      }
      FUN_0c2db0a0(iVar5);
      (**(code **)(iVar7 + 8))(iVar7,iVar5);
joined_r0x0c2dd5fe:
      if (iVar3 == 0) {
        return 0;
      }
    }
LAB_0c2dd4f4:
    *(undefined4 *)(param_2 + 0x48) = 0x6f75746c;
  }
  else {
LAB_0c2dd462:
    if (*(int *)(param_2 + 0x48) != 0x6f75746c) {
      if (param_1 == 0) {
        return 7;
      }
      iVar5 = *(int *)(param_1 + 0x94);
      while( true ) {
        if (iVar5 == 0) {
          return 7;
        }
        iVar1 = *(int *)(iVar5 + 8);
        if (*(int *)(param_2 + 0x48) == *(int *)(iVar1 + 0x10)) break;
        iVar5 = *(int *)(iVar5 + 4);
      }
      goto LAB_0c2dd484;
    }
  }
  iVar1 = *(int *)(param_1 + 0x9c);
  iVar5 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    return 7;
  }
LAB_0c2dd484:
  while( true ) {
    uVar2 = (**(code **)(iVar1 + 0x3c))(iVar1,param_2,param_3,0);
    if (uVar2 == 0) {
      return 0;
    }
    if ((uVar2 & 0xff) != 0x13) break;
    if (param_1 == 0) {
      return uVar2;
    }
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar5 != 0) {
      iVar1 = *(int *)(iVar5 + 4);
    }
    while( true ) {
      iVar5 = iVar1;
      if (iVar5 == 0) {
        return uVar2;
      }
      iVar1 = *(int *)(iVar5 + 8);
      if (*(int *)(param_2 + 0x48) == *(int *)(iVar1 + 0x10)) break;
      iVar1 = *(int *)(iVar5 + 4);
    }
  }
  return uVar2;
}


