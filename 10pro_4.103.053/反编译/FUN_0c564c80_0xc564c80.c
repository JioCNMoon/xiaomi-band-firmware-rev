// FUN_0c564c80 @ 0xc564c80  (thumb)

undefined4 FUN_0c564c80(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  int aiStack_94 [3];
  undefined1 auStack_88 [32];
  uint uStack_68;
  int iStack_64;
  
  if (param_1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3076c,0x2cc30690);
  }
  else {
    lVar5 = FUN_0ca27eb8(param_1,param_2,0,0,0);
    if (lVar5 == 0) {
      aiStack_94[0] = 0;
      aiStack_94[1] = 0;
      aiStack_94[2] = 0;
      iVar1 = FUN_0ca28e80(param_1,aiStack_94,0xc);
      if (iVar1 < 1) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc30788,0x2cc30690,*puVar2);
      }
      else {
        iVar1 = aiStack_94[0];
        if (aiStack_94[0] == 0x706c73ff) {
          iVar1 = aiStack_94[2];
        }
        param_2[1] = iVar1;
        if (aiStack_94[0] == 0x706c73ff) {
          uVar4 = 0xc;
        }
        else {
          uVar4 = 4;
        }
        func_0x0c596e18(auStack_88,0,0x68);
        uVar6 = FUN_0ca27958(param_1,auStack_88);
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 < 0) {
          puVar2 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc30798,0x2cc30690,*puVar2);
        }
        else {
          if (-iStack_64 < (int)(uint)(uVar4 < uStack_68)) {
            *param_2 = uStack_68 - uVar4;
          }
          else {
            *param_2 = 0;
            FUN_0ca4ef40(4,0,0x2cc307a8,0x2cc30690,uStack_68,uVar4);
            uVar3 = extraout_r1_00;
          }
          FUN_0ca27eb8(param_1,uVar3,uVar4,0,0);
          if (-1 < extraout_r1) {
            FUN_0ca4ef40(6,0,0x2cc307cc,0x2cc30690,param_2[1],*param_2);
            return 0;
          }
          puVar2 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc307bc,0x2cc30690,*puVar2);
        }
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc30778,0x2cc30690,*puVar2);
    }
  }
  return 0xffffffff;
}


