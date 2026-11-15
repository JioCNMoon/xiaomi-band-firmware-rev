//  @ 0xc318ac8  (thumb)

void FUN_0c318ac8(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((((*(ushort *)(param_1 + 0x5e) & 2) != 0) || (iVar2 = FUN_0c318a66(), iVar2 == 0)) &&
     (uVar3 = *(ushort *)(param_1 + 0x5a) &
              (*(short *)(param_1 + 0x50) + *(ushort *)(param_1 + 0x5a) + 1) -
              *(short *)(param_1 + 0x56), uVar3 != 0)) {
    uVar4 = func_0x0c486004(uVar3);
    uVar1 = *(ushort *)(param_1 + 0x34);
    uVar5 = func_0x0c486004(uVar1);
    uVar5 = func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xcccccccd,0x3feccccc);
    iVar2 = func_0x0c4865e4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                            (int)((ulonglong)uVar5 >> 0x20));
    if ((iVar2 != 0) && (uVar3 != 1)) {
      param_2 = 0x91;
    }
    if (param_2 << 0x18 < 0) {
      FUN_0c318748(param_1,0,*(ushort *)(param_1 + 0x5e) & 2);
      FUN_0c316dfc(param_1,uVar3,param_2);
    }
    else if ((param_2 << 0x19 < 0) && ((*(int *)(param_1 + 0x10) == 0 || (uVar3 < uVar1 >> 1)))) {
      FUN_0c3189c0(param_1,2);
    }
  }
  return;
}


