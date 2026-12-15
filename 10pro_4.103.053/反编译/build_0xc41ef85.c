// build @ 0xc41ef85  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void build(int param_1,undefined4 param_2)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined1 uStack_25;
  undefined4 uStack_20;
  uint uStack_1c;
  
  iVar2 = func_0x0c597140(param_2,_DAT_0c41f058);
  *(bool *)(param_1 + 0xa9) = iVar2 == 0;
  if (iVar2 == 0) {
    for (iVar2 = *(int *)(param_1 + 0x20); iVar2 != param_1 + 0x1c; iVar2 = *(int *)(iVar2 + 4)) {
      func_0x0c452fbc(*(int *)(iVar2 + 8) + 0x80,0x40,0);
    }
    func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x10);
    if ((*(char *)(param_1 + 0xb8) == '\0') &&
       (iVar2 = func_0x0c43edc8(param_1,0xb,&uStack_20), iVar2 == 0)) {
      uStack_1c = func_0x0c4ad34c(uStack_20);
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar4 = uStack_1c >> 0x18;
      uVar3 = func_0x0c4ad30c();
      func_0x0c5964d0(uVar5,CONCAT22(CONCAT11(uStack_25,(char)((uint)uVar3 >> 0x10)),(short)uVar3),0
                     );
      func_0x0c596f60(*(undefined4 *)(param_1 + 8),uVar4,0);
      uVar3 = func_0x0c43c91c(param_1);
      uVar1 = func_0x0c4ad30c(uStack_1c);
      func_0x0c5964d0(uVar3,uVar1,0);
      func_0x0c596f60(uVar3,uVar4,0);
    }
  }
  return;
}


