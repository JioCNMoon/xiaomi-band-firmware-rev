// FUN_0c28f3c0 @ 0xc28f3c0  (thumb)

undefined4 FUN_0c28f3c0(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = (int *)FUN_0c07110c(1,0x50);
  if (piVar2 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6c508d,0x2c6c4dc9,0x2c6c5eee);
LAB_0c28f3e6:
    uVar3 = 0xffffffff;
  }
  else {
    if ((char)param_3[2] == '\x05') {
      iVar4 = FUN_0c28e4b8(param_1,*param_3);
      if (iVar4 == 0) {
        FUN_0c06b0e8(3,0x2c6c50dc,0x2c6c4dc9,0x2c6c5eee);
        FUN_0c070790(piVar2);
        goto LAB_0c28f3e6;
      }
      piVar2[10] = iVar4;
      FUN_0c28e548(param_1,*param_2,*param_3,piVar2 + 2);
      bVar1 = *(byte *)(param_2 + 4);
      piVar2[3] = (uint)bVar1;
      iVar5 = *param_3;
      iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + (uint)bVar1 * 4);
      if ((iRam200ce858 != 0) && (iVar6 = *(int *)(iRam200ce858 + 0x128), iVar6 != 0)) {
        for (iVar7 = *(int *)(iVar6 + 4); iVar6 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
          if (iVar5 == *(int *)(iVar7 + 0x20)) {
            iVar4 = *(int *)(iVar7 + 0x24);
            break;
          }
        }
      }
      piVar2[7] = *param_2;
      piVar2[8] = iVar5;
      piVar2[9] = iVar4;
      *(undefined1 *)(piVar2 + 5) = 0;
      piVar2[6] = 0;
      FUN_0c28f14c(piVar2,param_1,piVar2 + 5);
      *piVar2 = *param_4;
      piVar2[1] = (int)param_4;
      *(int **)(*param_4 + 4) = piVar2;
      *param_4 = (int)piVar2;
    }
    uVar3 = 0;
  }
  return uVar3;
}


