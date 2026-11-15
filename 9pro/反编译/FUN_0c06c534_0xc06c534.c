//  @ 0xc06c534  (thumb)

undefined4 FUN_0c06c534(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint auStack_24 [2];
  
  pcVar4 = *(code **)(param_3 + 8);
  if ((pcVar4 != (code *)0x0) && (iRame000e010 << 0x1f < 0)) {
    uVar2 = func_0x0c486a24((int)((ulonglong)uRame000e014 * 1000000),
                            (int)((ulonglong)uRame000e014 * 1000000 >> 0x20),
                            *(undefined4 *)(param_3 + 4),0);
    *(uint **)(param_3 + 0x10) = auStack_24;
    auStack_24[0] = uVar2;
    iVar3 = (*pcVar4)(auStack_24,*(undefined4 *)(param_3 + 0xc));
    if (iVar3 == 0) {
      FUN_0c06bf54(0xe000e010,1,0);
    }
    else if ((auStack_24[0] != 0) && (auStack_24[0] != uVar2)) {
      lVar1 = (ulonglong)auStack_24[0] * (ulonglong)*(uint *)(param_3 + 4);
      uRame000e014 = func_0x0c486a24((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000000,0);
      uRame000e018 = 0;
    }
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  return 0;
}


