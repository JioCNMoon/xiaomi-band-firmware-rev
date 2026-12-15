// FUN_0c36a40c @ 0xc36a40c  (thumb)

undefined4 FUN_0c36a40c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  int *piVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c347c04(param_2,&uStack_34);
  FUN_0ca4ef40(6,0,0x2cc0327c,&uStack_34);
  piVar5 = (int *)iRam200d3f60;
  do {
    if (piVar5 == (int *)0x200d3f60) {
LAB_0c36a48a:
      uVar1 = 0x17;
LAB_0c36a45c:
      uVar4 = uRam200d3d50;
      if (uVar1 <= uRam200d3d50) {
        uVar4 = uVar1;
      }
      uVar3 = FUN_0c34f83c(param_1,param_2,param_4,0x200d3d54,uVar4);
      FUN_0ca4ef40(6,0,0x2cc032bc,uVar3);
      return 0;
    }
    iVar2 = FUN_0c347bf4(piVar5 + 2,param_2);
    if (iVar2 == 0) {
      if (piVar5 != (int *)0x0) {
        uVar1 = *(ushort *)((int)piVar5 + 0xe);
        goto LAB_0c36a45c;
      }
      goto LAB_0c36a48a;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}


