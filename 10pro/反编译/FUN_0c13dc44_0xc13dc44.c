// FUN_0c13dc44 @ 0xc13dc44  (thumb)

int FUN_0c13dc44(undefined4 param_1,int param_2,uint param_3,uint *param_4,uint *param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c10ace8(param_1,&uStack_24,&iStack_28);
  if (iVar2 != 0) {
LAB_0c13dc5e:
    if (-1 < iVar2) {
      return iVar2;
    }
    iVar2 = -iVar2;
    goto LAB_0c13dcc6;
  }
  if ((iStack_28 == 0) || (*(int *)(iStack_28 + 4) == 0)) {
    FUN_0c0f979c(uStack_24);
    iVar2 = 9;
    goto LAB_0c13dcc6;
  }
  pcVar5 = *(code **)(*(int *)(iStack_28 + 8) + 0x40);
  if ((pcVar5 == (code *)0x0) ||
     (iVar2 = (*pcVar5)(iStack_28,param_2,param_3,param_4,param_5), iVar2 == -0x5c)) {
    if (param_2 == 1) {
      iVar2 = *(int *)(iStack_28 + 4);
      if ((param_4 == (uint *)0x0) || (param_5 == (uint *)0x0)) {
LAB_0c13dda6:
        FUN_0c0f979c(uStack_24);
      }
      else {
        if (0xf < (int)param_3) goto LAB_0c13dcc0;
        if ((int)param_3 < 5) {
          if (param_3 == 4) {
            if (*param_5 == 4) {
              *param_4 = (int)*(short *)(iVar2 + 0x10);
              *(undefined2 *)(iVar2 + 0x10) = 0;
              FUN_0c0f979c(uStack_24);
              return 0;
            }
          }
          else {
            if (0 < (int)param_3) goto LAB_0c13dd3c;
            if (param_3 != 0) goto LAB_0c13dcc0;
            if (3 < *param_5) {
              *param_4 = ((uint)*(byte *)(iVar2 + 0x24) << 0x1b) >> 0x1f;
              *param_5 = 4;
              FUN_0c0f979c(uStack_24);
              return 0;
            }
          }
        }
        else {
          uVar4 = 1 << (param_3 & 0xff);
          if ((uVar4 & 0x8a0) == 0) {
            if ((uVar4 & 0x4400) != 0) {
              if (0xf < *param_5) {
                if (param_3 == 10) {
                  uVar1 = *(undefined2 *)(iVar2 + 0x18);
                }
                else {
                  uVar1 = *(undefined2 *)(iVar2 + 0x1a);
                }
                FUN_0c1418d4(uVar1,param_4);
                *param_5 = 0x10;
                FUN_0c0f979c(uStack_24);
                return 0;
              }
              goto LAB_0c13dda6;
            }
            if (param_3 == 0xf) {
              if (3 < *param_5) {
                *param_4 = (uint)*(byte *)(iStack_28 + 1);
                *param_5 = 4;
                FUN_0c0f979c(uStack_24);
                return 0;
              }
              goto LAB_0c13ddb0;
            }
            goto LAB_0c13dcc0;
          }
LAB_0c13dd3c:
          if (3 < *param_5) {
            *param_4 = (uint)((1 << (param_3 & 0xff) & *(uint *)(iVar2 + 0x14)) != 0);
            *param_5 = 4;
            FUN_0c0f979c(uStack_24);
            return 0;
          }
        }
LAB_0c13ddb0:
        FUN_0c0f979c(uStack_24);
      }
      iVar2 = 0x16;
      goto LAB_0c13dcc6;
    }
  }
  else if (iVar2 != -0x19) {
    FUN_0c0f979c(uStack_24);
    goto LAB_0c13dc5e;
  }
LAB_0c13dcc0:
  FUN_0c0f979c(uStack_24);
  iVar2 = 0x5c;
LAB_0c13dcc6:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return -1;
}


