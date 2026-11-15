//  @ 0xc2b0070  (thumb)

void FUN_0c2b0070(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int iVar5;
  int unaff_r10;
  undefined4 uVar6;
  
  while( true ) {
    uVar2 = func_0x0c1debbc(param_1);
    iVar4 = *unaff_r4;
    *(undefined4 *)(unaff_r10 + unaff_r9 * 4) = uVar2;
    func_0x0c1b913a(*(undefined4 *)(iVar4 + unaff_r9 * 4),0xd2);
    func_0x0c1e44d8(*(undefined4 *)(*unaff_r4 + unaff_r9 * 4),3);
    uVar6 = *(undefined4 *)(*unaff_r4 + unaff_r9 * 4);
    uVar2 = func_0x0c2f3b20();
    func_0x0c1c305a(uVar6,uVar2,0);
    func_0x0c1c308a(*(undefined4 *)(*unaff_r4 + unaff_r9 * 4),1,0);
    func_0x0c1baf42(*(undefined4 *)(*unaff_r4 + unaff_r9 * 4),0x10,(int)unaff_r8);
    iVar4 = unaff_r5 + 8;
    uVar2 = *(undefined4 *)(*unaff_r4 + 8);
    unaff_r7[1] = *unaff_r4;
    uVar2 = func_0x0c1debbc(uVar2);
    *(undefined4 *)(unaff_r7[1] + iVar4 * 4) = uVar2;
    func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + iVar4 * 4));
    func_0x0c1c308a(*(undefined4 *)(*unaff_r4 + iVar4 * 4),1,0);
    func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + iVar4 * 4),3,0xfffffff0,(int)unaff_r8);
    uVar1 = *(undefined1 *)unaff_r7[2];
    unaff_r7[2] = (int)((undefined1 *)unaff_r7[2] + 1);
    func_0x0c1e4450(*(undefined4 *)(*unaff_r4 + iVar4 * 4),0x2c6d3ebc,uVar1);
    uVar2 = *(undefined4 *)(*unaff_r4 + 8);
    *unaff_r7 = *unaff_r4;
    iVar4 = func_0x0c1bef90(0x2c69e898,uVar2);
    iVar5 = unaff_r5 + 0xc;
    unaff_r7[1] = iVar4;
    func_0x0c1be908();
    *(int *)(*unaff_r7 + iVar5 * 4) = unaff_r7[1];
    func_0x0c1baf58(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0x128,0x14);
    func_0x0c3b47f4(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0,100);
    *(undefined1 *)(*(int *)(*unaff_r4 + iVar5 * 4) + 0x38) = 0;
    func_0x0c1bb38a();
    *(undefined1 *)(*(int *)(*unaff_r4 + iVar5 * 4) + 0x39) = 0;
    func_0x0c1bb38a();
    puVar3 = (uint *)unaff_r7[3];
    *(uint *)(*(int *)(*unaff_r4 + iVar5 * 4) + 0x24) = *puVar3 | 0xff000000;
    unaff_r7[3] = (int)(puVar3 + 1);
    func_0x0c1bb38a();
    func_0x0c3b481a(*(undefined4 *)(*unaff_r4 + iVar5 * 4),uVar1);
    func_0x0c1c2f3a(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0xff373737,0);
    func_0x0c1c309a(*(undefined4 *)(*unaff_r4 + iVar5 * 4),5,0);
    func_0x0c1baf42(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0x10,(int)(short)(unaff_r8 + 0x29));
    unaff_r8 = unaff_r8 + 0x4d;
    if (unaff_r5 + 1 == 4) break;
    unaff_r10 = *unaff_r4;
    unaff_r9 = unaff_r5 + 5;
    param_1 = *(undefined4 *)(unaff_r10 + 8);
    unaff_r5 = unaff_r5 + 1;
  }
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    func_0x0c06b0e8(6,0x2c6d3ec1,0x2c6d2b51,0x2c6d4f59);
  } while (iVar4 != 4);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar2 = func_0x0c0645e0(0x2c6d3ee0);
  func_0x0c1e3e08(uVar6,uVar2);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar2 = func_0x0c0645e0(0x2c6d3ef4);
  func_0x0c1e3e08(uVar6,uVar2);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar2 = func_0x0c0645e0(0x2c6d3f07);
  func_0x0c1e3e08(uVar6,uVar2);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x1c);
  uVar2 = func_0x0c0645e0(0x2c6d3f1e);
  func_0x0c1e3e08(uVar6,uVar2);
  return;
}


