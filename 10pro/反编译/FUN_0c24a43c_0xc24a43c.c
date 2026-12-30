// FUN_0c24a43c @ 0xc24a43c  (thumb)

uint FUN_0c24a43c(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_4 != 0 || param_4[1] != 0) {
    uVar5 = param_4[10];
    uVar4 = param_3 * param_2;
    uVar6 = *(uint *)(uVar5 + 0x1f0);
    iVar1 = *(int *)(uVar5 + 500);
    *(byte *)(uVar5 + 0x127) = *(byte *)(uVar5 + 0x127) & 0xfd | ((char)param_4[0xc] == '\x01') << 1
    ;
    uVar2 = *param_4;
    uVar3 = param_4[1];
    if ((((uVar6 == 0 && iVar1 == 0) || ((int)(uint)(uVar6 < uVar4) <= iVar1)) ||
        ((int)((iVar1 - uVar3) - (uint)(uVar6 < uVar2)) < 0 ==
         (SBORROW4(iVar1,uVar3) != SBORROW4(iVar1 - uVar3,(uint)(uVar6 < uVar2))))) &&
       (iVar1 = -uVar3, uVar3 = -(uint)(uVar4 < uVar2) - uVar3, uVar6 = uVar4,
       (int)(uint)(uVar4 < uVar2) <= iVar1)) {
      func_0x0c4c8db0(param_1,param_4[2],uVar2,uVar3,param_4);
      uVar6 = *param_4;
      if (param_4[8] == 0 && param_4[9] == 0) {
        *param_4 = 0;
        param_4[1] = 0;
      }
      else {
        param_4[1] = param_4[9];
        param_4[2] = param_4[6];
        *param_4 = param_4[8];
        *(uint *)(uVar5 + 0xc08) = param_4[4];
        *(uint *)(uVar5 + 0xc0c) = param_4[5];
        param_4[8] = 0;
        param_4[9] = 0;
        *(char *)(param_4 + 0xc) = (char)param_4[0xc] + '\x01';
      }
    }
    else {
      func_0x0c4c8db0(param_1,param_4[2],uVar6,uVar3,param_4);
      uVar2 = *param_4;
      *param_4 = uVar2 - uVar6;
      param_4[1] = param_4[1] - (uint)(uVar2 < uVar6);
      param_4[2] = param_4[2] + uVar6;
    }
    return uVar6;
  }
  return 0;
}


