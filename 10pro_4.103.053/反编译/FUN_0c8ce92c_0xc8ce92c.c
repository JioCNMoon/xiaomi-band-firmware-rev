// FUN_0c8ce92c @ 0xc8ce92c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c8ce92c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff3a4);
  }
  else {
    uVar5 = (uint)(param_3 << 4) >> 0x1c;
    uVar7 = *(uint *)(param_2 + uVar5 * 8);
    iVar4 = *(int *)(param_2 + uVar5 * 8 + 4);
    if (uVar7 != 0) {
      iVar3 = 0;
      uVar6 = 0;
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 3;
        if (param_3 == *(int *)(iVar4 + iVar1)) {
          if ((uVar6 < uVar7) && (uVar5 == 2)) {
            iVar4 = iVar4 + uVar6 * 0xc;
            iVar3 = FUN_0c8cccdc(param_1,*(undefined4 *)(iVar4 + 4),0xc);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar4 + 4);
              piVar2 = (int *)FUN_0c8fd1b8(0x14);
              if (piVar2 == (int *)0x0) {
                FUN_0ca4ef40(3,0,0x2cccb4b0,0x2cc66bd0,0x2cdff3a4);
              }
              else {
                *piVar2 = param_3;
                piVar2[1] = iVar4;
                piVar2[3] = 0;
                piVar2[2] = 0;
                piVar2[4] = 0;
                *(byte *)((int)piVar2 + 9) =
                     *(byte *)((int)piVar2 + 9) & 0xfe | *(byte *)(iVar3 + 1) & 1;
                *(undefined2 *)(piVar2 + 3) = *(undefined2 *)(iVar3 + 4);
                *(undefined2 *)((int)piVar2 + 0xe) = *(undefined2 *)(iVar3 + 6);
              }
              FUN_0ca57f88(iVar3);
              return piVar2;
            }
            FUN_0ca4ef40(3,0,_FUN_0c8cea34,0x2cc66bd0,0x2cdff394);
            goto LAB_0c8ce9ce;
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar7 != uVar6);
    }
    FUN_0ca4ef40(3,0,0x2cccb4f4,0x2cc66bd0,0x2cdff394);
LAB_0c8ce9ce:
    FUN_0ca4ef40(3,0,_FUN_0c8cea28,0x2cc66bd0,0x2cdff3a4);
  }
  return (int *)0x0;
}


