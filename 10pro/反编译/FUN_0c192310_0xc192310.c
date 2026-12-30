// FUN_0c192310 @ 0xc192310  (thumb)

int FUN_0c192310(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_ac;
  undefined1 auStack_a8 [132];
  
  if (0 < *(int *)(param_1 + 0xe0)) {
    uVar5 = 0;
    bVar1 = false;
    iVar4 = param_1;
    do {
      while( true ) {
        if (*(int *)(iVar4 + 0xf4) == 1) {
          bVar1 = true;
        }
        iStack_ac = 0;
        iVar2 = (**(code **)(iVar4 + 0xe4))
                          (*(undefined4 *)(iVar4 + 0xe8),auStack_a8,0x80,&iStack_ac);
        if (iVar2 != 0) goto LAB_0c19239c;
        if (iStack_ac == 0) break;
        iVar3 = FUN_0c192288(param_1,uVar5 & 0xff,auStack_a8);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar5 = uVar5 + 1;
        *(int *)(iVar4 + 0xec) = *(int *)(iVar4 + 0xec) + iStack_ac;
        iVar4 = iVar4 + 0x14;
        if (*(int *)(param_1 + 0xe0) <= (int)uVar5) goto LAB_0c192398;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x14;
    } while ((int)uVar5 < *(int *)(param_1 + 0xe0));
LAB_0c192398:
    if (bVar1) goto LAB_0c19239c;
  }
  iVar2 = -0x3d;
LAB_0c19239c:
  FUN_0c1996f0(auStack_a8,0x80);
  return iVar2;
}


