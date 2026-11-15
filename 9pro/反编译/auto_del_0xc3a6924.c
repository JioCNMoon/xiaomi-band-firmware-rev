// auto_del @ 0xc3a6924  (thumb)

void auto_del(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  
  if (in_r3 == -1) {
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r5 + 0x1c);
    func_0x0c076d6a();
    piVar1 = (int *)func_0x0c0735ec(unaff_r7 + 8,0x200b7928);
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    func_0x0c06f082(unaff_r7 + 8);
    *(undefined4 *)(unaff_r5 + 0x4c) = *(undefined4 *)(unaff_r7 + 4);
  }
  iVar3 = (**(code **)(*unaff_r9 + 0x10))();
  if (iVar3 == 0) {
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x20;
    func_0x0c0785a8(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
  puVar5 = (undefined4 *)(unaff_r7 + 0xc);
  func_0x0c477ef4(puVar5);
  func_0x0c07752a(puVar5,unaff_r7 + 0x24);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0xd8) = *puVar5;
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar2;
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar4;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xe0);
  }
  else {
    iVar3 = unaff_r4 + 0xd9;
  }
  func_0x0c07b534(unaff_r7 + 0x18);
  *unaff_r6 = iVar3;
  return;
}


