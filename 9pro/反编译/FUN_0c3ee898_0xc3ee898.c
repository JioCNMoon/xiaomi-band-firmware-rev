//  @ 0xc3ee898  (thumb)

void FUN_0c3ee898(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r9;
  int iVar3;
  int unaff_r10;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000004;
  
  uVar2 = func_0x0c486028();
  uVar4 = func_0x0c489214(uVar2);
  iVar3 = unaff_r10 * 0x28 + unaff_r9;
  func_0x0c486004(in_stack_00000004);
  uVar5 = func_0x0c48632c();
  func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40590000);
  uVar1 = func_0x0c486638();
  *(undefined1 *)(iVar3 + 0xab) = uVar1;
  uVar5 = func_0x0c486004();
  uVar4 = func_0x0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                          (int)((ulonglong)uVar4 >> 0x20));
  func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40590000);
  uVar1 = func_0x0c486638();
  *(undefined1 *)(iVar3 + 0xac) = uVar1;
  return;
}


