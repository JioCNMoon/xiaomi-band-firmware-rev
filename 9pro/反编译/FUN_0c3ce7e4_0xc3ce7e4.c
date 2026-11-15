//  @ 0xc3ce7e4  (thumb)

void FUN_0c3ce7e4(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 *unaff_r4;
  int iVar2;
  longlong lVar3;
  
  uVar1 = unaff_r4[0x6e];
  unaff_r4[0xe4] = uVar1 + param_1;
  unaff_r4[0xe5] = param_2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,param_1);
  func_0x0c094de8(*unaff_r4);
  func_0x0c099a74(unaff_r4 + 0xe6,&UNK_0c44c689,unaff_r4[0x6e],(int)unaff_r4[0x6e] >> 0x1f);
  if (*(char *)(unaff_r4 + 0x6b) != '\0') {
    FUN_0c3cb1f0(0x2c74fa01);
  }
  if (*(char *)((int)unaff_r4 + 0x1ad) != '\0') {
    FUN_0c3cb1f0(0x2c75049e);
    iVar2 = unaff_r4[0x6c];
    lVar3 = func_0x0c3e1a1c();
    *(ulonglong *)(unaff_r4 + 0xcc) = lVar3 + (ulonglong)(uint)(iVar2 * 1000);
    func_0x0c094de8(*unaff_r4);
    func_0x0c099a74(0x200b5f08,&UNK_0c44c8dd,iVar2 * 1000,0);
  }
  return;
}


