// FUN_0c304174 @ 0xc304174  (thumb)

int FUN_0c304174(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int iStack_24;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) goto LAB_0c304192;
  uVar2 = 0xa6b;
  while( true ) {
    while( true ) {
      param_1 = FUN_0c064b8a(0x2c6f0d92,uVar2,0);
LAB_0c304192:
      piVar5 = *(int **)(param_1 + 0x1c);
      if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) break;
      uVar2 = 0xa70;
    }
    iVar1 = FUN_0c069e40(piVar5 + 2);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = func_0x0c434888(param_2);
    iVar1 = FUN_0c303da4(piVar5,param_2,uVar2,&iStack_24,0);
    if (iVar1 < 0) goto LAB_0c304232;
    if (iStack_24 != 0) break;
    uVar2 = 0xa89;
  }
  func_0x0c4349c0(param_3,0,0x60);
  iVar1 = 0;
  bVar6 = *(char *)(iStack_24 + 0x18) != '\x01';
  if (bVar6) {
    uVar3 = 0x41ff;
  }
  else {
    uVar3 = 0x81ff;
  }
  if (bVar6) {
    *(uint *)(param_3 + 8) = uVar3;
    uVar3 = (uint)*(ushort *)(iStack_24 + 0x1a);
  }
  if (bVar6) {
    iVar4 = uVar3 << 3;
  }
  else {
    *(uint *)(param_3 + 8) = uVar3;
    iVar4 = *(int *)(iStack_24 + 0x1c);
  }
  *(int *)(param_3 + 0x18) = iVar4;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(uint *)(param_3 + 0x58) = iVar4 + 0x1ffU >> 9;
  *(undefined4 *)(param_3 + 0x5c) = 0;
  *(undefined2 *)(param_3 + 0x50) = 0x200;
  FUN_0c300a3c(iStack_24);
LAB_0c304232:
  FUN_0c069ed4(piVar5 + 2);
  return iVar1;
}


