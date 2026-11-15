//  @ 0xc095904  (thumb)

void FUN_0c095904(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  switch(param_1[-8]) {
  case 0:
    uVar5 = func_0x0c0843b4(*(undefined4 *)param_1[-1],param_1[-5],0xffffffff,param_1[-4],
                            param_1[-3],0);
    break;
  case 1:
    iStack_40 = 0;
    iStack_3c = 0;
    puVar7 = (undefined4 *)param_1[-1];
    uVar5 = param_1[-5];
    param_1[-4] = 0;
    iVar1 = func_0x0c08a4f8(*puVar7,uVar5,0xffffffff,0,&iStack_40);
    if (iVar1 == 0) {
      iVar1 = func_0x0c071170(iStack_40 + 1);
      param_1[-4] = iVar1;
      if (iVar1 == 0) {
        iVar1 = -0xc;
      }
      else {
        *(undefined1 *)(iVar1 + iStack_40) = 0;
        iVar1 = func_0x0c08a4f8(*puVar7,uVar5,0xffffffff,param_1[-4],&iStack_40);
        if (iVar1 == 0) {
          param_1[-3] = iStack_40;
          goto LAB_0c09597e;
        }
      }
    }
    func_0x0c070790(param_1[-4]);
    param_1[-4] = 0;
    goto LAB_0c09597e;
  case 2:
    uVar5 = func_0x0c08a5ec(*(undefined4 *)param_1[-1],param_1[-5],0xffffffff);
    break;
  case 3:
    piVar9 = (int *)param_1[-1];
    param_1[-5] = 0;
    iVar1 = func_0x0c08aedc(*piVar9,&iStack_48);
    if (iVar1 == 0) {
      func_0x0c477506(iStack_48);
      uVar6 = 0;
      while (iVar1 = func_0x0c08a3ec(iStack_48), uVar8 = uVar6, iVar1 != 0) {
        uVar8 = uVar6 + 1;
        if ((uint)param_1[-3] <= uVar6) {
          iVar1 = func_0x0c08a404(iStack_48,0,&iStack_40);
          if (iVar1 != 0) goto code_r0x0c095a6c;
          iVar1 = func_0x0c071170(iStack_40 + 1);
          param_1[-5] = iVar1;
          if (iVar1 == 0) {
            iVar1 = -0xc;
            goto code_r0x0c095a6c;
          }
          iVar1 = func_0x0c08a404(iStack_48,iVar1,&iStack_40);
          *(undefined1 *)(param_1[-5] + iStack_40) = 0;
          if (iVar1 != 0) goto code_r0x0c095a6c;
          break;
        }
        func_0x0c4774f4();
        uVar6 = uVar8;
      }
      if ((int)param_1[-3] < (int)uVar8) {
        param_1[-3] = uVar8 - 1;
        func_0x0c4777d0(*piVar9,iStack_48);
        iVar1 = 0;
        goto LAB_0c09597e;
      }
      iVar1 = -0x16;
    }
code_r0x0c095a6c:
    func_0x0c070790(param_1[-5]);
    if (*piVar9 != 0) {
      func_0x0c4777d0(*piVar9,iStack_48);
    }
LAB_0c09597e:
    param_1[-7] = iVar1;
    return;
  case 4:
    uVar5 = param_1[-2];
    piVar9 = (int *)param_1[-1];
    iVar1 = func_0x0c08aedc(*piVar9,&puStack_50);
    if (iVar1 == 0) {
      func_0x0c477506(puStack_50);
      iVar4 = 0;
      iVar3 = 0;
      while (iVar2 = func_0x0c08a3ec(puStack_50), iVar2 != 0) {
        iVar2 = func_0x0c08a404(puStack_50,0,&iStack_4c);
        if (iVar2 != 0) goto code_r0x0c095b3a;
        iVar3 = func_0x0c071170(iStack_4c + 1);
        if (iVar3 == 0) {
code_r0x0c095bc8:
          iVar2 = -0xc;
          goto code_r0x0c095b3a;
        }
        iVar2 = func_0x0c08a404(puStack_50,iVar3,&iStack_4c);
        *(undefined1 *)(iVar3 + iStack_4c) = 0;
        if ((iVar2 != 0) ||
           (iVar2 = (**(code **)(*(int *)(*(int *)*puStack_50 + 4) + 0x50))(puStack_50,&iStack_48),
           iVar2 != 0)) goto code_r0x0c095b3a;
        iVar4 = func_0x0c071170(iStack_48 + 1);
        if (iVar4 == 0) goto code_r0x0c095bc8;
        if (iStack_44 < 0) {
          iVar2 = -0x18;
          goto code_r0x0c095b3a;
        }
        iStack_34 = iStack_48;
        uStack_30 = 3;
        iStack_40 = iVar2;
        iStack_3c = iVar4;
        iStack_38 = iVar2;
        iVar2 = (**(code **)(*(int *)(*(int *)*puStack_50 + 4) + 0x54))
                          (puStack_50,&UNK_0c10b27f,&iStack_40);
        iStack_48 = iStack_38;
        iStack_44 = iVar1;
        func_0x0c477a4c(&iStack_40);
        if (iVar2 != 0) goto code_r0x0c095b3a;
        *(undefined1 *)(iVar4 + iStack_48) = 0;
        param_1[-2] = uVar5;
        param_1[-5] = iVar3;
        param_1[-4] = iVar4;
        param_1[-3] = iStack_48;
        *(undefined4 **)*param_1 = param_1 + -8;
        iVar2 = func_0x0c09ba60();
        if (iVar2 != 0) goto code_r0x0c095b3a;
        FUN_0c0958d4(param_1[0x10]);
        func_0x0c4774f4(puStack_50);
      }
      param_1[-2] = 0;
      iVar1 = *piVar9;
      iVar2 = 0;
code_r0x0c095acc:
      func_0x0c4777d0(iVar1,puStack_50);
    }
    else {
      iVar4 = 0;
      iVar3 = 0;
      iVar2 = iVar1;
code_r0x0c095b3a:
      func_0x0c070790(iVar3);
      func_0x0c070790(iVar4);
      param_1[-5] = 0;
      param_1[-2] = 0;
      iVar1 = *piVar9;
      if (iVar1 != 0) goto code_r0x0c095acc;
    }
    param_1[-7] = iVar2;
  default:
    goto LAB_0c0959bc;
  }
  param_1[-7] = uVar5;
LAB_0c0959bc:
  return;
}


