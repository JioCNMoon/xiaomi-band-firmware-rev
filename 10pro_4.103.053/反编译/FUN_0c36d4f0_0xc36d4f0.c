// FUN_0c36d4f0 @ 0xc36d4f0  (thumb)

int FUN_0c36d4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_6c [72];
  
  iVar1 = FUN_0c1cc16c();
  if (iVar1 != 0) {
    return -9;
  }
  iVar1 = FUN_0c1cbf34();
  puVar2 = (undefined4 *)FUN_0ca54430();
  *puVar2 = 0;
  if (iVar1 == -1) {
    iVar8 = 0;
    iVar4 = iVar1;
LAB_0c36d88a:
    while (iVar3 = FUN_0ca543e8(param_2,param_3,0x2cc051b4,0x200d4250,0), iVar3 != -1) {
      switch(iVar3) {
      case 0x44:
        if (iVar4 == -1) goto LAB_0c36da08;
        FUN_0ca46938(auStack_6c,0x41,0x2cc051ec,0x2cc051dc,*(undefined4 *)(iVar4 * 4 + 0x2cda1d94));
        if (iVar4 < 3) goto LAB_0c36d9a2;
        iVar3 = func_0x0c5975d8(auStack_6c);
        FUN_0c54bd98(0x2cbfb024,auStack_6c,iVar3 + 1,0);
        FUN_0c54c84c(0x2cbfb06c,0x280704);
        FUN_0c54c84c(0x2cbfb09c,3);
        FUN_0c54c84c(0x2cbfb0c8,1);
        FUN_0c54c84c(0x2cbfb0f0,1);
        break;
      default:
        puVar2 = (undefined4 *)FUN_0ca54424();
        FUN_0ca4ef40(6,0,0x2cc01958,0x2cda1d70,iVar3,*puVar2);
        break;
      case 0x62:
      case 99:
      case 0x69:
      case 0x73:
        puVar2 = (undefined4 *)FUN_0ca54424();
        FUN_0ca4803c(*puVar2);
      case 0x6e:
        if (iVar4 == -1) goto LAB_0c36da08;
        if (iVar4 < 3) goto LAB_0c36da14;
        goto LAB_0c36d912;
      case 0x76:
        puVar2 = (undefined4 *)FUN_0ca54424();
        iVar4 = FUN_0ca4803c(*puVar2);
        uVar7 = *(undefined4 *)(iVar4 * 4 + 0x2cda1d94);
        if (2 < iVar4) {
          iVar3 = func_0x0c5975d8(uVar7);
          FUN_0c54bd98(0x2cbc5168,uVar7,iVar3 + 1,0);
        }
        FUN_0ca4ef40(6,0,0x2cc051c4,uVar7);
      }
    }
    goto LAB_0c36d818;
  }
  iVar8 = 0;
  iVar4 = -1;
LAB_0c36d52a:
  do {
    iVar3 = FUN_0ca543e8(param_2,param_3,0x2cc051b4,0x200d4250,0);
    if (iVar3 == -1) goto LAB_0c36d818;
    switch(iVar3) {
    case 0x44:
      if (iVar4 == -1) goto LAB_0c36da08;
      FUN_0ca46938(auStack_6c,0x41,0x2cc051ec,0x2cc051dc,*(undefined4 *)(iVar4 * 4 + 0x2cda1d94));
      if (iVar4 < 3) goto code_r0x0c36d76e;
      iVar3 = func_0x0c5975d8(auStack_6c);
      FUN_0c54bd98(0x2cbfb024,auStack_6c,iVar3 + 1,0);
      FUN_0c54c84c(0x2cbfb06c,0x280704);
      FUN_0c54c84c(0x2cbfb09c,3);
      FUN_0c54c84c(0x2cbfb0c8,1);
      FUN_0c54c84c(0x2cbfb0f0,1);
      goto LAB_0c36d52a;
    default:
      puVar2 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01958,0x2cda1d70,iVar3,*puVar2);
      goto LAB_0c36d52a;
    case 0x62:
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0ca4803c(*puVar2);
      if (iVar4 == -1) goto LAB_0c36da08;
      if (iVar4 < 3) goto LAB_0c36da14;
      if (iVar4 != iVar1) goto LAB_0c36d912;
      if (iVar8 != 1) {
        FUN_0ca4ef40(6,0,0x2cc052cc);
        goto LAB_0c36d920;
      }
      FUN_0c54c84c(0x2cbfb0f0,1);
      FUN_0ca4ef40(6,0,0x2cbc31f0,1);
      break;
    case 99:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uVar5 = FUN_0ca4803c(*puVar2);
      if (iVar4 == -1) goto LAB_0c36da08;
      if (iVar4 < 3) goto LAB_0c36da14;
      if (iVar4 != iVar1) goto LAB_0c36d912;
      if ((0xffffff < uVar5) || ((uVar5 & 3) != 0)) goto LAB_0c36d920;
      FUN_0c54c84c(0x2cbfb06c,uVar5);
      FUN_0ca4ef40(6,0,0x2cbc3238,uVar5);
      break;
    case 0x69:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uVar5 = FUN_0ca4803c(*puVar2);
      if (iVar4 == -1) goto LAB_0c36da08;
      if (iVar4 < 3) goto LAB_0c36da14;
      if (iVar4 != iVar1) goto LAB_0c36d912;
      if (4 < uVar5) goto LAB_0c36d920;
      FUN_0c54c84c(0x2cbfb09c,uVar5);
      FUN_0ca4ef40(6,0,0x2cbc326c,uVar5);
      break;
    case 0x6e:
      if (iVar4 == -1) goto LAB_0c36da08;
      if (iVar4 < 3) goto LAB_0c36da14;
      if (iVar4 != iVar1) goto LAB_0c36d912;
      puVar2 = (undefined4 *)FUN_0ca54424();
      uVar5 = func_0x0c5975d8(*puVar2);
      if (0x40 < uVar5) {
        FUN_0ca4ef40(6,0,0x2cbc36b0);
        goto LAB_0c36d920;
      }
      puVar2 = (undefined4 *)FUN_0ca54424();
      uVar7 = *puVar2;
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar8 = func_0x0c5975d8(*puVar2);
      FUN_0c54bd98(0x2cbfb024,uVar7,iVar8 + 1,0);
      puVar2 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cbc36d0,*puVar2);
      break;
    case 0x73:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uVar5 = FUN_0ca4803c(*puVar2);
      if (iVar4 == -1) goto LAB_0c36da08;
      if (iVar4 < 3) goto LAB_0c36da14;
      if (iVar4 != iVar1) goto LAB_0c36d912;
      if (2 < uVar5) goto LAB_0c36d920;
      FUN_0c54c84c(0x2cbfb0c8,uVar5);
      FUN_0ca4ef40(6,0,0x2cbc3294,uVar5);
      break;
    case 0x76:
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar4 = FUN_0ca4803c(*puVar2);
      if (iVar1 != iVar4) {
        FUN_0ca4ef40(6,0,0x2cc05244);
        goto LAB_0c36d920;
      }
      uVar7 = *(undefined4 *)(iVar1 * 4 + 0x2cda1d94);
      if (2 < iVar1) {
        iVar3 = func_0x0c5975d8(uVar7);
        FUN_0c54bd98(0x2cbc5168,uVar7,iVar3 + 1,0);
      }
      FUN_0ca4ef40(6,0,0x2cc051c4,uVar7);
      goto LAB_0c36d52a;
    }
    iVar8 = 0;
    iVar4 = iVar1;
  } while( true );
LAB_0c36d9a2:
  uVar7 = FUN_0c1cbf18(iVar4,0);
  uVar6 = FUN_0ca57fd4();
  func_0x0c596e18(uVar6,1,uVar7);
  iVar8 = func_0x0c5975d8(auStack_6c);
  func_0x0c595e30(uVar6,auStack_6c,iVar8 + 1);
  iVar8 = FUN_0c1cb708(uVar6,1,iVar4,0);
  FUN_0ca57f88(uVar6);
  if (iVar8 < 0) goto LAB_0c36d7b8;
  goto LAB_0c36d88a;
LAB_0c36d818:
  FUN_0c54c278();
  goto LAB_0c36d81c;
LAB_0c36da14:
  FUN_0ca4ef40(6,0,0x2cc05260,3,iVar1);
  goto LAB_0c36d920;
LAB_0c36d912:
  FUN_0ca4ef40(6,0,0x2cc05298,iVar1,iVar4);
  goto LAB_0c36d920;
code_r0x0c36d76e:
  uVar7 = FUN_0c1cbf18(iVar4,0);
  uVar6 = FUN_0ca57fd4();
  func_0x0c596e18(uVar6,1,uVar7);
  iVar8 = func_0x0c5975d8(auStack_6c);
  func_0x0c595e30(uVar6,auStack_6c,iVar8 + 1);
  iVar8 = FUN_0c1cb708(uVar6,1,iVar4,0);
  FUN_0ca57f88(uVar6);
  if (iVar8 < 0) goto LAB_0c36d7b8;
  goto LAB_0c36d52a;
LAB_0c36d7b8:
  FUN_0ca4ef40(6,0,0x2cc0521c);
  goto LAB_0c36d81c;
LAB_0c36da08:
  FUN_0ca4ef40(6,0,0x2cc051f4);
LAB_0c36d920:
  iVar8 = -1;
LAB_0c36d81c:
  FUN_0c1cc1bc();
  return iVar8;
}


