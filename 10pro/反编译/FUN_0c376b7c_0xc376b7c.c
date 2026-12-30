// FUN_0c376b7c @ 0xc376b7c  (thumb)

int FUN_0c376b7c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined1 auStack_7d [101];
  
  uStack_98 = uRam2cb717a4;
  uStack_94 = uRam2cb717a8;
  uStack_90 = uRam2cb717ac;
  uStack_8c = uRam2cb717b0;
  uStack_88 = uRam2cb717b4;
  uStack_84 = uRam2cb717b8;
  uStack_80 = uRam2cb717bc;
  iVar5 = 0;
  uStack_7e = uRam2cb717be;
  func_0x0c4c8980(auStack_7d,0,0x65);
  uStack_9c = 0;
  if (param_3 == 0) {
    iVar5 = param_1 + 0x11;
  }
  else if (param_3 == 1) {
    iVar5 = param_1 + 0x19;
  }
  else if (param_3 == 2) {
    iVar5 = param_1 + 0x21;
  }
  FUN_0c12a8bc(&uStack_7e,0x66);
  iVar1 = FUN_0c110a98(&uStack_98,0x401);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72dcc,0x2cb72c78,*puVar4);
    return -1;
  }
  iVar2 = FUN_0c11129c(iVar1,&uStack_9c);
  if ((iVar2 == 4) && (uVar3 = FUN_0c110524(iVar1,2,0,0,2), 4 < uVar3)) {
    uVar3 = uVar3 - 4;
    uVar6 = uStack_9c;
    if (param_3 == 2) {
      *(short *)(iVar5 + 2) = (short)(uVar3 >> 1);
      uVar3 = uVar3 >> 1 & 0xffff;
      *(undefined4 *)(iVar5 + 4) = uStack_9c;
      FUN_0c130d20(3,0x2cb72dec,0x2cb72c78,2,uStack_9c,uVar3);
      iVar2 = FUN_0c112640(param_2,iVar5,8);
      if (iVar2 != 8) {
LAB_0c376ce2:
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb72e04,0x2cb72c78,*puVar4,uVar6,uVar3);
        goto LAB_0c376cdc;
      }
      uVar3 = (uint)*(ushort *)(iVar5 + 2) << 1;
    }
    else {
      *(short *)(iVar5 + 2) = (short)uVar3;
      uVar3 = uVar3 & 0xffff;
      *(undefined4 *)(iVar5 + 4) = uStack_9c;
      FUN_0c130d20(3,0x2cb72dec,0x2cb72c78,param_3,uStack_9c,uVar3);
      iVar2 = FUN_0c112640(param_2,iVar5,8);
      if (iVar2 != 8) goto LAB_0c376ce2;
      uVar3 = (uint)*(ushort *)(iVar5 + 2);
    }
    iVar5 = FUN_0c36fee4(param_2,iVar1,4,0,uVar3,0);
    if (iVar5 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb72e1c,0x2cb72c78,*puVar4);
    }
    else {
      FUN_0c112a7c(param_2);
      iVar5 = 0;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72ddc,0x2cb72c78,*puVar4);
LAB_0c376cdc:
    iVar5 = -1;
  }
  FUN_0c0f9e48(iVar1);
  return iVar5;
}


