// FUN_0c65ae60 @ 0xc65ae60  (thumb)

undefined4 FUN_0c65ae60(int param_1,uint param_2,uint *param_3,undefined4 param_4,ushort *param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort in_r12;
  uint uVar5;
  uint uVar6;
  
  uVar2 = *param_3;
  uVar1 = *param_5;
  *param_5 = in_r12;
  if (*(byte *)(param_1 + uVar2) == 0x7f) {
    if (*(char *)(param_1 + uVar2 + 1) != '!') {
      return 3;
    }
    iVar3 = uVar2 + 2;
  }
  else {
    if ((*(byte *)(param_1 + uVar2) & 0xdf) != 0x40) {
      return 3;
    }
    iVar3 = uVar2 + 1;
  }
  uVar2 = (uint)*(byte *)(param_1 + iVar3);
  if (uVar2 == 0) {
    FUN_0c130d20(3,0x2cc17aec,iVar3,0,param_4);
  }
  else {
    if ((int)(uVar2 << 0x18) < 0) {
      uVar5 = uVar2 & 0xf;
      iVar4 = iVar3 + 1;
      if (uVar5 == 1) {
        uVar2 = (uint)*(byte *)(param_1 + iVar4);
      }
      else if (uVar5 == 2) {
        uVar2 = (uint)CONCAT11(*(undefined1 *)(param_1 + iVar4),*(undefined1 *)(iVar3 + param_1 + 2)
                              );
      }
      else {
        if (uVar5 != 3) {
          FUN_0c130d20(3,0x2cc17b0c,iVar3,uVar5,param_4);
          return 3;
        }
        uVar2 = (uint)*(byte *)(param_1 + iVar4) << 0x10 | (uint)*(byte *)(param_1 + iVar3 + 2) << 8
                | (uint)*(byte *)(param_1 + iVar3 + 3);
      }
    }
    else {
      uVar5 = 1;
      iVar4 = iVar3;
    }
    uVar6 = (uVar5 - *param_3) + iVar4 + uVar2;
    uVar5 = uVar6 & 0xffff;
    *param_5 = (ushort)uVar6;
    if (uVar5 < uVar1) {
      func_0x0c4c8db0(param_4,*param_3 + param_1);
      uVar2 = (uint)*param_5 + *param_3;
      if (uVar2 <= param_2) {
        *param_3 = uVar2;
        return 0;
      }
      if (*param_3 != 0) {
        return 0xfa;
      }
    }
    else {
      FUN_0c130d20(3,0x2cc17b38,uVar5,uVar2,param_4);
    }
  }
  return 3;
}


