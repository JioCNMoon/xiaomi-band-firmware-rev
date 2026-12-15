// FUN_0cb28e44 @ 0xcb28e44  (thumb)

int * FUN_0cb28e44(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_20;
  int *piStack_1c;
  
  iStack_20 = 0;
  piStack_1c = param_2;
  piStack_1c = (int *)FUN_0cb28aa4(5,param_1,&iStack_20);
  if (piStack_1c == (int *)0x0) {
    iVar2 = FUN_0cb286ec(param_4,&piStack_1c,0);
    iVar1 = iStack_20;
    if ((piStack_1c == (int *)0x0) && (iVar2 != 0)) {
      iVar3 = FUN_0cb29f90(*(int *)(*(int *)(iStack_20 + 4) + 4) + 1);
      *param_2 = iVar3;
      if (iVar3 == 0) {
        piStack_1c = (int *)0x48400259;
      }
      else {
        iVar4 = *(int *)(iVar1 + 4);
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(iVar4 + 4);
        }
        func_0x0cbbb510(iVar3,0,*(int *)(iVar4 + 4) + 1);
        func_0x0cbbb388(*param_2,**(undefined4 **)(iVar1 + 4),(*(undefined4 **)(iVar1 + 4))[1]);
        for (uVar5 = 0; uVar5 < *(uint *)(*(int *)(iVar1 + 4) + 4); uVar5 = uVar5 + 1) {
          *(byte *)(*param_2 + uVar5) =
               *(byte *)(uVar5 % 3 + iVar2 + 0x20) ^ *(byte *)(*param_2 + uVar5);
        }
      }
    }
    else {
      piStack_1c = (int *)0x4780025b;
    }
  }
  return piStack_1c;
}


