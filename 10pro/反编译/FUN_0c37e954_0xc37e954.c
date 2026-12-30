// FUN_0c37e954 @ 0xc37e954  (thumb)

undefined4
FUN_0c37e954(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  if (param_4 - 1 < 100) {
    if (param_2 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      piVar4 = *(int **)(param_2 + 0x28);
      if (piVar4 == (int *)0x0) {
        uVar3 = 0xfffffffd;
      }
      else {
        uVar5 = param_4;
        iVar2 = FUN_0c3725a0();
        if (*piVar4 == iVar2) {
          *param_5 = 0;
        }
        else {
          *param_5 = 1;
          (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_5,*(code **)(*param_1 + 0x3c),uVar5);
          *piVar4 = iVar2;
        }
        uVar1 = *(ushort *)((int)piVar4 + 10);
        if ((uVar1 == 0) || (*(byte *)((int)piVar4 + 9) == 0)) {
          *(char *)((int)piVar4 + 9) = (char)param_4;
          piVar4[7] = param_4;
          *(undefined1 *)((int)piVar4 + 0xb) = 0;
          *(undefined1 *)((int)piVar4 + 10) = 1;
        }
        else {
          iVar2 = piVar4[7];
          if (iVar2 == 0) {
            iVar2 = (uint)uVar1 * (uint)*(byte *)((int)piVar4 + 9);
          }
          piVar4[7] = iVar2 + param_4;
          *(ushort *)((int)piVar4 + 10) = uVar1 + 1;
          *(char *)((int)piVar4 + 9) = (char)((iVar2 + param_4) / (uint)(ushort)(uVar1 + 1));
        }
        uVar3 = 0;
        piVar4[(param_4 >> 5) + 3] = 1 << (param_4 & 0x1f) | piVar4[(param_4 >> 5) + 3];
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


