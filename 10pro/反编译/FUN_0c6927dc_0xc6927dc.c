// FUN_0c6927dc @ 0xc6927dc  (thumb)

undefined4 FUN_0c6927dc(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  short *psVar7;
  int *piVar8;
  
  if (param_1 == 0) {
    uVar2 = 0xffffd43e;
  }
  else if (param_2 == 0) {
    uVar2 = 0xffffd43d;
  }
  else if (param_3 == 0) {
    uVar2 = 0xffffd43c;
  }
  else {
    if (param_4 != 0) {
      if (param_1 == 0) {
        uVar2 = 0xffffd434;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x18);
        psVar7 = (short *)(param_1 + 0x50);
        func_0x0c4c8db0(psVar7,psVar7 + iVar3,(int)*(short *)(param_1 + 0x656) << 1,param_4,param_4)
        ;
        func_0x0c4c8db0(psVar7 + *(short *)(param_1 + 0x656),param_2,iVar3 << 1);
        for (iVar3 = 0; iVar3 < *(short *)(param_1 + 0x654); iVar3 = iVar3 + 1) {
          *(short *)(param_4 + iVar3 * 2) =
               (short)((int)*(short *)(*(int *)(param_1 + 0x650) + iVar3 * 2) * (int)*psVar7 >> 0xe)
          ;
          psVar7 = psVar7 + 1;
        }
        piVar8 = (int *)(param_1 + 0x250);
        FUN_0c692874(param_1,param_4);
        sVar1 = *(short *)(param_1 + 0x654);
        piVar4 = piVar8;
        for (iVar3 = 0; iVar3 < sVar1; iVar3 = iVar3 + 1) {
          *piVar4 = *piVar4 + ((int)*(short *)(*(int *)(param_1 + 0x650) + iVar3 * 2) *
                               (int)*(short *)(param_4 + iVar3 * 2) >> 0xe);
          piVar4 = piVar4 + 1;
        }
        piVar4 = piVar8;
        for (iVar3 = 0; iVar5 = *(int *)(param_1 + 0x18), iVar3 < iVar5; iVar3 = iVar3 + 1) {
          iVar5 = *piVar4;
          if (iVar5 < -0x7fff) {
            uVar6 = 0x8000;
          }
          else if (iVar5 < 0x80000) {
            uVar6 = (undefined2)iVar5;
          }
          else {
            uVar6 = 0xffff;
          }
          *(undefined2 *)(param_3 + iVar3 * 2) = uVar6;
          piVar4 = piVar4 + 1;
        }
        func_0x0c4c8db0(piVar8,piVar8 + iVar5,(int)*(short *)(param_1 + 0x656) << 2);
        func_0x0c4c8980(piVar8 + *(short *)(param_1 + 0x656),0,iVar5 << 2);
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar2 = 0xffffd43b;
  }
  return uVar2;
}


