// FUN_0cb28d24 @ 0xcb28d24  (thumb)

int FUN_0cb28d24(undefined4 param_1,int *param_2,int *param_3,undefined1 *param_4,undefined4 param_5
                )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iStack_28;
  int aiStack_24 [2];
  
  iStack_28 = 0;
  FUN_0cb25808(0x2ce1bef9,0x2ce1bcae,0x20b,0x2ce934fa);
  iVar1 = FUN_0cb28aa4(4,param_1,&iStack_28,param_5);
  iVar6 = iVar1;
  aiStack_24[0] = iVar1;
  FUN_0cb25808(0x2ce1bf18,0x2ce1bcae,0x20d,0x2ce934fa,iVar1);
  if (iVar1 == 0) {
    iVar2 = FUN_0cb286ec(param_5,aiStack_24,0);
    iVar1 = iStack_28;
    if ((aiStack_24[0] == 0) && (iVar2 != 0)) {
      iVar3 = FUN_0cb29f90(*(int *)(*(int *)(iStack_28 + 4) + 4) + 1);
      *param_2 = iVar3;
      if (iVar3 == 0) {
        aiStack_24[0] = 0x43400259;
      }
      else {
        piVar4 = *(int **)(iVar1 + 4);
        if (param_3 != (int *)0x0) {
          *param_3 = piVar4[1];
        }
        iVar3 = *piVar4;
        if (iVar3 == 0) {
          FUN_0cb25808(0x2ce1bf71,0x2ce1bcae,0x224,0x2ce934fa,iVar6);
        }
        else {
          FUN_0cb25808(0x2ce1bf41,0x2ce1bcae,0x222,0x2ce934fa,iVar3);
        }
        func_0x0cbbb510(*param_2,0,*(int *)(*(int *)(iVar1 + 4) + 4) + 1);
        func_0x0cbbb388(*param_2,**(undefined4 **)(iVar1 + 4),(*(undefined4 **)(iVar1 + 4))[1]);
        for (uVar5 = 0; uVar5 < *(uint *)(*(int *)(iVar1 + 4) + 4); uVar5 = uVar5 + 1) {
          *(byte *)(*param_2 + uVar5) =
               *(byte *)(uVar5 % 3 + iVar2 + 0x20) ^ *(byte *)(*param_2 + uVar5);
        }
        *param_4 = (char)*(undefined4 *)(iVar1 + 8);
      }
    }
    else {
      aiStack_24[0] = 0x4280025b;
    }
  }
  return aiStack_24[0];
}


