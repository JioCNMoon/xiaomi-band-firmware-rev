// FUN_0c537f44 @ 0xc537f44  (thumb)

void FUN_0c537f44(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  uVar8 = FUN_0c2784f8();
  lVar9 = FUN_0ca9dd58((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000000,0);
  uVar5 = (uint)((ulonglong)(lVar9 + 300) >> 0x20);
  while( true ) {
    iVar1 = FUN_0c27b90c(param_2);
    if (iVar1 == 0) {
      return;
    }
    uVar8 = FUN_0c2784f8();
    uVar8 = FUN_0ca9dd58((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000000,0);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar7 = (uint)(lVar9 + 300) <= (uint)uVar8;
    if (uVar5 < uVar4 || uVar4 - uVar5 < (uint)bVar7) break;
    FUN_0ca545cc(20000);
    FUN_0c278684(param_2,2);
  }
  iVar1 = FUN_0c27e494(param_2,(uVar4 - uVar5) - (uint)!bVar7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(4,0,0x2cc2a43c,0x2cc2a428,0x298,iVar1,*(undefined4 *)(param_2 + 0x10),
                 *(undefined4 *)(param_2 + 4));
  }
  uVar8 = FUN_0c2784f8();
  lVar9 = FUN_0ca9dd58((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000000,0);
  uVar5 = (uint)((ulonglong)(lVar9 + 0xe74) >> 0x20);
  while( true ) {
    iVar1 = FUN_0c27b90c(param_2);
    if (iVar1 == 0) {
      return;
    }
    uVar8 = FUN_0c2784f8();
    uVar8 = FUN_0ca9dd58((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000000,0);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar7 = (uint)(lVar9 + 0xe74) <= (uint)uVar8;
    if (uVar5 < uVar4 || uVar4 - uVar5 < (uint)bVar7) break;
    FUN_0ca545cc(20000);
    FUN_0c278684(param_2,2);
  }
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  uVar2 = FUN_0c27e3bc(param_2,(uVar4 - uVar5) - (uint)!bVar7);
  FUN_0ca4ef40(3,0,0x2cc2a50c,0x2cc2a4f8,0x16c,4000,uVar6,uVar2,*(undefined4 *)(param_2 + 4));
  iVar1 = FUN_0ca46f2c(0x2cc29c90,0x2cbc1f2c);
  if (iVar1 == 0) goto LAB_0c538088;
  do {
    FUN_0c27b71c(param_2,iVar1);
    iVar3 = FUN_0ca47eb0(2);
    if (iVar1 != iVar3) {
      FUN_0ca47014(iVar1);
    }
    param_2 = 0x2aa;
    FUN_0ca4ef40(3,0,0x2cc2a388,0x2cc2a428,0x2aa,0x2cc2a4b4,0x2cc2a428,0x2cc29c08);
    FUN_0ca3dfe4(0x2cc2a2ec,0x2aa,0);
LAB_0c538088:
    iVar1 = FUN_0ca47eb0(2);
  } while( true );
}


