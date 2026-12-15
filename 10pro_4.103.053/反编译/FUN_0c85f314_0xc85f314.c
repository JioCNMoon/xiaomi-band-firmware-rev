// FUN_0c85f314 @ 0xc85f314  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c85f314(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_8c [104];
  
  if (cRam20116688 == '\0') {
    cRam20116688 = '\x01';
    FUN_0ca457f4(0x2011666c,0);
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0ca57fd4(0x200);
    iVar2 = ps_record_2(0x2800,1);
    if ((iVar1 == 0) || (iVar2 == 0)) {
      uVar5 = 0xffffffff;
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccbf140,0x2ccbf134,0x2cdf87b8,param_1,param_2);
      FUN_0ca4584c(0x2011666c);
      iVar3 = FUN_0ca46f2c(0x2ccbf158,0x2cc4f8ec);
      if (iVar3 == 0) {
        puVar7 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2ccbf168,0x2ccbf134,0x2cdf87b8,0x2ccbf158,*puVar7);
        uVar6 = 0;
      }
      else {
        uVar8 = 0;
LAB_0c85efe4:
        do {
          func_0x0c596e18(iVar1,0,0x200);
          FUN_0ca475c8(iVar1,0x1ff,iVar3);
          FUN_0ca46938(auStack_8c,100,0x2cbe8de4,iVar1);
          iVar4 = FUN_0ca4ebac(auStack_8c,0x2cbe8ba0);
          if (iVar4 != 0) {
            uVar5 = func_0x0c5975d8(param_1);
            iVar4 = FUN_0ca4eea8(param_1,iVar4,uVar5);
            if (iVar4 == 0) {
              FUN_0ca4ef40(6,0,0x2ccbf190,0x2ccbf134,0x2cdf87b8,param_1);
              iVar4 = FUN_0ca47c08(iVar3);
              uVar6 = uVar8;
              if (iVar4 != 0) break;
              goto LAB_0c85efe4;
            }
          }
          iVar4 = func_0x0c5975d8(iVar1);
          uVar6 = iVar4 + uVar8;
          if (0x27ff < uVar6) {
            FUN_0ca4ef40(3,0,0x2ccbf1a8,0x2ccbf134,0x2cdf87b8,iVar4,iVar1);
            FUN_0ca458a8(0x2011666c);
            FUN_0ca47014(iVar3);
            uVar5 = 0xfffffffd;
            goto LAB_0c85f0f0;
          }
          func_0x0c595e30(iVar2 + uVar8,iVar1,iVar4);
          iVar4 = FUN_0ca47c08(iVar3);
          uVar8 = uVar6;
        } while (iVar4 == 0);
        FUN_0ca47014(iVar3);
        FUN_0ca2a488(0x2ccbf1c4);
        FUN_0ca46938(auStack_8c,0x40,0x2ccbf1dc,0x2ccbf158,0x2ccbf1c4);
        FUN_0ca4ef40(4,0,0x2ccbf1e8,0x2ccbf134,0x2cdf87a8,0x2ccbf158,0x2ccbf1c4);
        FUN_0c20aa94(auStack_8c);
      }
      iVar3 = FUN_0ca46938(iVar1,0x200,0x2cbcb6e4,param_1,param_2);
      uVar8 = iVar3 + uVar6;
      if (uVar8 < 0x2800) {
        func_0x0c595e30(iVar2 + uVar6,iVar1);
        iVar3 = FUN_0ca46f2c(0x2ccbf158,0x2ccd822c);
        if (iVar3 == 0) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2ccbf208,0x2ccbf134,0x2cdf87b8,0x2ccbf158,*puVar7);
          FUN_0ca458a8(0x2011666c);
          uVar5 = 0xfffffffb;
        }
        else {
          uVar6 = FUN_0ca47b3c(iVar2,iVar3);
          if (uVar6 != uVar8) {
            puVar7 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2ccbf224,0x2ccbf134,0x2cdf87b8,*puVar7,uVar6,uVar8);
            FUN_0ca4ef40(3,0,0x2ccbf250,0x2ccbf134,0x2cdf87b8,iVar2);
            uVar9 = FUN_0ca3dfe4(0x2ccbf268,0xd7,0x2cbbc434);
            *(int *)((int)((ulonglong)uVar9 >> 0x20) + 0x68) = (int)uVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          FUN_0ca4ef40(6,0,0x2ccbf2b0,0x2ccbf134,0x2cdf87b8);
          FUN_0ca47014(iVar3);
          FUN_0ca458a8(0x2011666c);
          FUN_0c54c324(0x2ccbf158);
          uVar5 = 0;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccbf1a8,0x2ccbf134,0x2cdf87b8,iVar3,iVar1);
        FUN_0ca458a8(0x2011666c);
        uVar5 = 0xfffffffc;
      }
    }
LAB_0c85f0f0:
    FUN_0ca57f88(iVar1);
    FUN_0ca57f88(iVar2);
  }
  return uVar5;
}


