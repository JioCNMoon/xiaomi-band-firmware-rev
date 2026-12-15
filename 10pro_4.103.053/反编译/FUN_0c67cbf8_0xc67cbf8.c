// FUN_0c67cbf8 @ 0xc67cbf8  (thumb)

void FUN_0c67cbf8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uStack_34;
  int aiStack_30 [4];
  
  FUN_0ca4ef40(6,0,0x2cc5f300,0x2cc5eb3c,0x2cdcd43c);
  if ((piRam20107c58 == (int *)0x0) &&
     (piRam20107c58 = (int *)func_0x0c596910(0x28), piRam20107c58 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5f328,0x2cc5eb3c,0x2cdcd43c);
    return;
  }
  piVar7 = piRam20107c58;
  *(undefined1 *)(piRam20107c58 + 5) = 0;
  iVar2 = FUN_0c67350c();
  piVar7[6] = iVar2;
  piVar7 = piRam20107c58;
  if (piRam20107c58[6] == 0) {
    return;
  }
  iVar2 = func_0x0c596910(0x14);
  piVar1 = piRam20107c58;
  *piVar7 = iVar2;
  if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5f348,0x2cc5eb3c,0x2cdcd43c);
    if (piRam20107c58[6] != 0) {
      FUN_0c6735c4(piRam20107c58[6]);
      piRam20107c58[6] = 0;
    }
    func_0x0c596b38();
    piRam20107c58 = (int *)0x0;
    return;
  }
  func_0x0c595e00(*piVar1,0,0x14);
  piVar7 = piRam20107c58;
  piRam20107c58[4] = param_3;
  if ((param_3 - 1U < 3) && (*piVar7 != 0)) {
    FUN_0c67cb14(param_3);
    aiStack_30[0] = 0;
    aiStack_30[1] = FUN_0ca41974(0x2cc5e0f8);
    aiStack_30[2] = FUN_0ca41974(0x2cc5e10c);
    aiStack_30[3] = FUN_0ca41974(0x2cc5e128);
    if (aiStack_30[param_3] != 0) {
      puVar8 = (undefined4 *)*piRam20107c58;
      uVar3 = FUN_0c5f96d8(param_2,aiStack_30[param_3],1,0,0);
      *puVar8 = uVar3;
    }
    uVar3 = FUN_0c89e6c8(param_2);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c596f60(uVar3,0);
    func_0x0c597288(uVar3,0);
    func_0x0c596248(uVar3,0x150,0x1a8);
    func_0x0c597290(uVar3,2,0,0x38);
    func_0x0c595d88(uVar3,0x20,0);
    iVar2 = *piRam20107c58;
    uVar4 = FUN_0c5f6ed4(uVar3);
    piVar7 = piRam20107c58;
    *(undefined4 *)(iVar2 + 8) = uVar4;
    FUN_0c5f6f20(*(undefined4 *)(*piVar7 + 8),0,piVar7[1],0,0,0,1);
    func_0x0c597290(*(undefined4 *)(*piRam20107c58 + 8),2,0,0);
    uVar4 = FUN_0c5f77ac(*(undefined4 *)(*piRam20107c58 + 8));
    uVar5 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(uVar4,uVar5,0);
    func_0x0c596670(uVar4,0x200007d1);
    func_0x0c5964c0(*(undefined4 *)(*piRam20107c58 + 8),0x148);
    func_0x0c596ac8(*(undefined4 *)(*piRam20107c58 + 8),uVar3,2,0,0);
    uVar4 = FUN_0c5f7a38(*(undefined4 *)(*piRam20107c58 + 8));
    func_0x0c595e50(uVar4,0xc67cbad,7,param_3);
    FUN_0c5f7ad4(*(undefined4 *)(*piRam20107c58 + 8),3);
    iVar2 = *piRam20107c58;
    uVar3 = func_0x0c597170(uVar3);
    *(undefined4 *)(iVar2 + 4) = uVar3;
    uVar4 = *(undefined4 *)(*piRam20107c58 + 4);
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar4,uVar3,0);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x990000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x9999);
    func_0x0c5966a0(*(undefined4 *)(*piRam20107c58 + 4),uStack_34,0);
    func_0x0c5964c0(*(undefined4 *)(*piRam20107c58 + 4),0x130);
    func_0x0c595c20(*(undefined4 *)(*piRam20107c58 + 4),piRam20107c58[3]);
    func_0x0c596ac8(*(undefined4 *)(*piRam20107c58 + 4),*(undefined4 *)(*piRam20107c58 + 8),0xe,0,8)
    ;
    piVar7 = piRam20107c58;
  }
  iVar2 = piVar7[6];
  if (iVar2 == 0) goto LAB_0c67ccb6;
  (**(code **)(iVar2 + 0x28))(iVar2,0xc67cafd,param_2);
  (**(code **)(piRam20107c58[6] + 0x2c))(piRam20107c58[6],0xc67cae5,param_2);
  (**(code **)(piRam20107c58[6] + 0x30))(piRam20107c58[6],0xc67cacd,param_2);
  if (piRam20107c58 == (int *)0x0) {
LAB_0c67cca6:
    iVar2 = piRam20107c58[6];
    piVar7 = piRam20107c58;
    if (iVar2 == 0) goto LAB_0c67ccb6;
  }
  else {
    iVar2 = piRam20107c58[6];
    piVar7 = piRam20107c58;
    if (iVar2 == 0) goto LAB_0c67ccb6;
    if (*piRam20107c58 != 0) {
      if (param_3 == 2) {
        cVar6 = (char)piRam20107c58[8];
LAB_0c67ccf6:
        if (cVar6 != '\x01') goto LAB_0c67cc9c;
      }
      else {
        if (param_3 == 1) {
          cVar6 = (char)piRam20107c58[7];
          goto LAB_0c67ccf6;
        }
        if (param_3 == 3) {
          cVar6 = (char)piRam20107c58[9];
          goto LAB_0c67ccf6;
        }
LAB_0c67cc9c:
        cVar6 = '\0';
      }
      FUN_0c5f7a48(*(undefined4 *)(*piRam20107c58 + 8),cVar6);
      goto LAB_0c67cca6;
    }
  }
  (**(code **)(iVar2 + 0x3c))(iVar2,&UNK_0c67cff1,param_2,0);
  piVar7 = piRam20107c58;
LAB_0c67ccb6:
  *(undefined1 *)(piVar7 + 5) = 1;
  return;
}


