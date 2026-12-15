// FUN_0ca67200 @ 0xca67200  (thumb)

undefined4 FUN_0ca67200(uint *param_1,undefined4 param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int aiStack_34 [5];
  int iStack_20;
  
  uStack_48 = param_3;
  iStack_44 = param_4;
  uStack_40 = param_3;
  iStack_3c = param_4;
  if (param_1 == (uint *)0x0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar2 = 0xffffffff;
    *puVar3 = 0x16;
  }
  else {
    func_0x0cbbb510(param_1,0,0x38);
    FUN_0ca67848(0,&uStack_48);
    if (uStack_48 != 0 || iStack_44 != 0) {
      uVar4 = FUN_0ca9dd58((uStack_48 - uStack_40) * 0x10000,
                           ((iStack_44 - iStack_3c) - (uint)(uStack_48 < uStack_40)) * 0x10000 |
                           uStack_48 - uStack_40 >> 0x10,uStack_48,iStack_44);
      param_1[1] = uVar4;
      param_1[2] = uVar4;
      param_1[3] = uVar4;
    }
    FUN_0ca57fbc(aiStack_34);
    param_1[4] = param_1[4] + aiStack_34[0];
    param_1[5] = param_1[5] + iStack_20;
    lVar5 = FUN_0ca61c6c();
    uVar2 = 0;
    uVar1 = lVar5 + 5000;
    uVar4 = (uint)(uVar1 >> 0x20);
    *(undefined2 *)(param_1 + 10) = 1;
    param_1[0xd] = 1;
    lVar5 = (ulonglong)uVar4 * 0x3886594b + (uVar1 & 0xffffffff) * 0x346dc5d6;
    lVar5 = (ulonglong)uVar4 * 0x346dc5d6 +
            (ulonglong)
            ((int)((ulonglong)lVar5 >> 0x20) +
            (uint)CARRY4((uint)lVar5,(uint)((uVar1 & 0xffffffff) * 0x3886594b >> 0x20)));
    *param_1 = (uint)lVar5 >> 0xb | (int)((ulonglong)lVar5 >> 0x20) * 0x200000;
  }
  return uVar2;
}


