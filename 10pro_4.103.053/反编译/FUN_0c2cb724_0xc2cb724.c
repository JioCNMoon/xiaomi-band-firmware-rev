// FUN_0c2cb724 @ 0xc2cb724  (thumb)

int FUN_0c2cb724(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  
  if (param_4 < (int)(uint)(param_3 < 0x7fffffff)) {
    lVar4 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x50));
    return (uint)(lVar4 == -1) << 1;
  }
  if (param_5 == 0) {
    lVar4 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x50),0,0,0,0);
    uVar1 = (undefined4)((ulonglong)lVar4 >> 0x20);
    if (lVar4 != -1) {
      while( true ) {
        uVar2 = param_3;
        if ((int)(uint)(param_3 < 0x7fffffff) <= param_4) {
          uVar2 = 0x7ffffffe;
        }
        lVar4 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x50),uVar1,uVar2,(int)uVar2 >> 0x1f,1);
        uVar1 = (undefined4)((ulonglong)lVar4 >> 0x20);
        if (lVar4 == -1) break;
        bVar3 = param_3 < uVar2;
        param_3 = param_3 - uVar2;
        param_4 = (param_4 - ((int)uVar2 >> 0x1f)) - (uint)bVar3;
        if (param_3 == 0 && param_4 == 0) {
          return 0;
        }
      }
    }
  }
  return 1;
}


