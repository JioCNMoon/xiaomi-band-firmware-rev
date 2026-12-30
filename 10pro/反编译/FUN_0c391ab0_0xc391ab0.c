// FUN_0c391ab0 @ 0xc391ab0  (thumb)

int FUN_0c391ab0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [100];
  
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0c130d20(3,0x2cd123f4,0x2cd12334,param_2,param_3);
  }
  else {
    uStack_a0 = uRam2cd12430;
    uStack_9c = uRam2cd12434;
    uStack_98 = uRam2cd12438;
    uStack_94 = uRam2cd1243c;
    uStack_90 = uRam2cd12440;
    uStack_8c = uRam2cd12444;
    uStack_88 = uRam2cd12448;
    func_0x0c4c8980(auStack_84,0,100);
    FUN_0c12a8bc((int)&uStack_88 + 3,0x65,0x2cd1244c,param_4);
    uVar6 = FUN_0c110a98(&uStack_a0,1);
    iVar3 = (int)uVar6;
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cd12458,0x2cd12334,&uStack_a0,*puVar4);
    }
    else {
      uVar6 = FUN_0c110524(iVar3,(int)((ulonglong)uVar6 >> 0x20),0,0,2);
      uVar1 = (uint)uVar6;
      if (((int)uVar1 < 0) ||
         (FUN_0c110524(iVar3,(int)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(param_1 + 0x178),0,0),
         extraout_r1 < 0)) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cd12488,0x2cd12334,*puVar4);
        FUN_0c0f9e48(iVar3);
      }
      else {
        if (*(uint *)(param_1 + 0x178) < uVar1) {
          uVar5 = uVar1 - *(uint *)(param_1 + 0x178);
          if (param_3 <= uVar5) {
            uVar5 = param_3;
          }
        }
        else {
          uVar5 = 0;
        }
        iVar2 = FUN_0c11129c(iVar3,param_2,uVar5);
        if (-1 < iVar2) {
          uVar5 = *(int *)(param_1 + 0x178) + iVar2;
          *(uint *)(param_1 + 0x178) = uVar5;
          if (uVar1 <= uVar5) {
            FUN_0c130d20(6,0x2cd124e0,0x2cd12334,&uStack_a0);
            uVar5 = *(uint *)(param_1 + 0x178);
          }
          iVar7 = iVar2;
          FUN_0c130d20(6,0x2cd1252c,0x2cd12334,uVar5,iVar2);
          iVar3 = FUN_0c0f9e48(iVar3);
          if (-1 < iVar3) {
            return iVar2;
          }
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cd12558,0x2cd12334,*puVar4,iVar7);
          return iVar2;
        }
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cd124b4,0x2cd12334,*puVar4);
        FUN_0c0f9e48(iVar3);
      }
    }
  }
  return 0;
}


