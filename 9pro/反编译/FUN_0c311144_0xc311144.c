// FUN_0c311144 @ 0xc311144  (thumb)

void FUN_0c311144(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_3 == 0) {
    iVar4 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar4 = *(int *)(param_3 + -4);
  }
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    uVar3 = (uint)*(ushort *)(iVar4 + 0x14);
    if (uVar3 == 0x2043) break;
    if (uVar3 - 0x200d < 2) {
      if (uVar3 == 0x200e) {
        return;
      }
      if ((param_2 != 0) && (*(char *)(*(int *)(iVar4 + 4) + 4) == '\0')) {
        return;
      }
      uVar1 = FUN_0c071170(0x1a);
      uVar5 = 0xa10c600d;
      iVar2 = 0x1a;
      goto LAB_0c3111b6;
    }
    iVar4 = *(int *)(iVar4 + -4);
  }
  if ((param_2 != 0) && (**(char **)(iVar4 + 4) == '\0')) {
    return;
  }
  uVar5 = 0xa5aa2043;
  iVar2 = (byte)(*(char **)(iVar4 + 4))[10] + 0xc;
  uVar1 = FUN_0c071170(iVar2);
LAB_0c3111b6:
  func_0x0c4349f0(uVar1,*(undefined4 *)(iVar4 + 4),iVar2);
  uVar6 = *(undefined4 *)(iVar4 + 8);
  *(byte *)(iVar4 + 0x17) = *(byte *)(iVar4 + 0x17) | 4;
  *(undefined4 *)(iVar4 + 8) = 0;
  FUN_0c310fb4(param_1,4,0,param_3,0x882200e,param_3);
  FUN_0c310fb4(param_1,0,uVar1,uVar6,uVar5,0);
  return;
}


