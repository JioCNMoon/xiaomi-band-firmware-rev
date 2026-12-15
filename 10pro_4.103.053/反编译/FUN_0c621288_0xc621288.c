// FUN_0c621288 @ 0xc621288  (thumb)

void FUN_0c621288(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [2];
  undefined4 uStack_32;
  undefined4 uStack_2c;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, iVar2 != 0)) {
    (**(code **)(iVar2 + 0x50))(iVar2,piVar1 + 0x26);
    *(undefined1 *)(piVar1 + 4) = 5;
    func_0x0c5972e8(piVar1[1]);
    uVar3 = FUN_0c87e950(piVar1[1]);
    func_0x0c597290(uVar3,9,0);
    func_0x0c596e18(auStack_34,0,0x24);
    uStack_3c = 0x2cc4ce50;
    uStack_38 = 0x2cc88768;
    uStack_2c = 0xffffffff;
    uStack_32 = 0x5a0013;
    FUN_0c87e98c(uVar3,&uStack_3c,1);
    FUN_0c87eca4(uVar3);
  }
  return;
}


