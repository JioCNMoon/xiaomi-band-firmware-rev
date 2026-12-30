// FUN_0c7a65ac @ 0xc7a65ac  (thumb)

void FUN_0c7a65ac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89390,0x2ff,0x2cc8941c,0x2cc893bc,0x2cb343d8,0x2cc893a4);
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      while( true ) {
        uVar2 = (uint)*(byte *)(*(int *)(param_2 + 0x18) + iVar3 * 0xc);
        if (uVar2 != 0) break;
        FUN_0c7a64a4(3,0x2cc8945c,0x2cc89390,0x305,0x2cc894a4,0x2cc893bc,0x2cb343d8,0x2cb96a90);
        iVar1 = *(int *)(param_2 + 0x14);
        iVar3 = iVar3 + 1;
        if (iVar1 <= iVar3) {
          return;
        }
      }
      if (uVar2 - 1 < 4) {
        uVar4 = gnss_thread(param_1,*(undefined4 *)(*(int *)(param_2 + 0x18) + iVar3 * 0xc + 4));
        FUN_0c1e4680(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,(int)uVar4,0x4000);
        FUN_0c1b80b0(param_1,(int)uVar4);
        iVar1 = *(int *)(param_2 + 0x14);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


