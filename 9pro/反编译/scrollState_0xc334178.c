// scrollState @ 0xc334178  (thumb)

void scrollState(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = *(int *)*puRam200d5144;
  do {
    if (iVar8 == 0) {
      if (param_3 != (ushort *)0x0) {
LAB_0c3341fa:
        func_0x0c070790(param_3 + -4);
      }
      return;
    }
    uVar1 = param_3[6];
    piVar4 = (int *)func_0x0c318c10(0,*(undefined2 *)(iVar8 + 0x10));
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(uint)*(ushort *)(*piVar4 + 0x26);
    }
    if ((int *)(uint)uVar1 == piVar4) {
      uVar1 = *param_3;
      uVar2 = param_3[1];
      uVar3 = (ushort)((uint)uVar1 << 1);
      *param_3 = uVar3;
      if ((uVar2 & 0x20) == 0) {
        uVar7 = *(byte *)(iVar8 + 0x15) & 1 ^ 1;
      }
      else {
        uVar7 = *(byte *)(iVar8 + 0x15) & 1;
      }
      uVar6 = (uint)uVar1 << 1 & 0xff | uVar7;
      *param_3 = uVar3 | (ushort)uVar7;
      iVar5 = FUN_0c333ea8(iVar8,uVar6);
      if (iVar5 != 0) {
        if ((uVar2 & 0x20) == 0) {
          if ((char)param_3[7] == '\0') {
            FUN_0c333e0e(iVar8,0x3f,uVar6);
            *(undefined1 *)(iVar5 + 0xf) = 5;
          }
          else {
            FUN_0c3340ba(iVar8,iVar5,0x10);
          }
        }
        else if ((char)param_3[7] == '\0') {
          FUN_0c333e0e(iVar8,0x73,uVar6);
          FUN_0c333db0(iVar8,iVar5);
        }
        else {
          FUN_0c333e0e(iVar8,0x1f,uVar6);
          *(undefined1 *)(iVar5 + 0xf) = 1;
          FUN_0c331798(iVar8,iVar5,3,0x10);
        }
      }
      goto LAB_0c3341fa;
    }
    iVar8 = *(int *)(iVar8 + -8);
  } while( true );
}


