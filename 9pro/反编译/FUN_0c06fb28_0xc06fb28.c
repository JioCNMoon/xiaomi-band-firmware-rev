//  @ 0xc06fb28  (thumb)

undefined4 FUN_0c06fb28(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 auStack_1c [2];
  
  uVar6 = redirect_url(param_1,*(undefined4 *)(param_1 + 0xb0));
  bVar1 = *(byte *)((ulonglong)uVar6 >> 0x20);
  if (((int)uVar6 == 0) &&
     (uVar6 = redirect_url(param_1), iVar3 = (int)((ulonglong)uVar6 >> 0x20), (int)uVar6 == 0)) {
    uVar2 = 0;
    if (2 < bVar1) goto LAB_0c06fb8a;
    func_0x0c498890(bVar1,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x2c));
    pbVar4 = *(byte **)(param_1 + 0xb0);
    auStack_1c[0] = 1;
    if (2 < *pbVar4) {
      uVar5 = 0x567;
      do {
        uVar2 = FUN_0c064b8a(0x2c5d9db0,uVar5,uVar2);
LAB_0c06fb8a:
        uVar5 = 0x32b;
      } while( true );
    }
    func_0x0c49885c(*pbVar4,*(undefined4 *)(pbVar4 + 0x18),*(undefined4 *)(pbVar4 + 0x10),auStack_1c
                   );
  }
  else {
    func_0x0c498844(bVar1,&UNK_0c0ed46b);
  }
  return 0;
}


