// FUN_0c110a9a @ 0xc110a9a  (thumb)

int FUN_0c110a9a(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_00000000;
  undefined4 auStack_3c [2];
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar1 = uRam200b24d4;
  uVar2 = FUN_0c1267c4();
  iVar3 = FUN_0c1106b0(auStack_3c,param_1,in_stack_00000000,uVar2,&stack0x00000004);
  if (-1 < iVar3) {
    iVar3 = FUN_0c0f9128(uVar1,uStack_2c,auStack_3c[0],0,uStack_34,uStack_28,0,0);
    if (-1 < iVar3) {
      return iVar3;
    }
    FUN_0c10ec54(auStack_3c);
  }
  piVar4 = (int *)FUN_0c1245bc();
  *piVar4 = -iVar3;
  return -1;
}


