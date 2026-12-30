// FUN_0c085aa0 @ 0xc085aa0  (thumb)

undefined4 FUN_0c085aa0(int param_1,uint *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uStack_30;
  uint uStack_2c;
  
  iVar8 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0xc);
  pbVar5 = *(byte **)(param_1 + 0x10);
  cVar1 = *(char *)(param_1 + 4);
  switch(*(undefined1 *)(iVar8 + 9)) {
  case 0:
  case 6:
  case 0xd:
    if (cVar1 != '\0') {
      return 0;
    }
    uVar4 = FUN_0c082f6c(uVar4,pbVar5);
    goto code_r0x0c085af0;
  case 1:
    if (cVar1 != '\0') {
      return 0;
    }
    uVar4 = FUN_0c082f6c(uVar4,pbVar5);
    uVar4 = (int)(uVar4 << 0x1f) >> 0x1f ^ uVar4 >> 1;
    goto code_r0x0c085b12;
  case 2:
  case 7:
  case 10:
    if (cVar1 != '\x05') {
      return 0;
    }
    uVar4 = algo_osahs_mem(pbVar5);
code_r0x0c085af0:
    *param_2 = uVar4;
    return 1;
  case 3:
  case 8:
    if (cVar1 == '\0') {
      uVar9 = FUN_0c082fba(uVar4,pbVar5);
      *(undefined8 *)param_2 = uVar9;
      return 1;
    }
    return 0;
  case 4:
    if (cVar1 == '\0') {
      uVar10 = FUN_0c082fba(uVar4,pbVar5);
      uVar4 = ((int)uVar10 << 0x1f) >> 0x1f;
      *param_2 = uVar4 ^ (uint)(uVar10 >> 1);
      param_2[1] = uVar4 ^ (uint)((uVar10 >> 1) >> 0x20);
      return 1;
    }
    break;
  case 5:
  case 9:
  case 0xb:
    if (cVar1 == '\x01') {
      func_0x0c4349f0(&uStack_30,pbVar5,8);
      *param_2 = uStack_30;
      param_2[1] = uStack_2c;
      return 1;
    }
    break;
  case 0xc:
    pbVar6 = pbVar5;
    do {
      if (pbVar6 == pbVar5 + uVar4) {
        uVar4 = 0;
        goto code_r0x0c085b12;
      }
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while ((bVar2 & 0x7f) == 0);
    uVar4 = 1;
code_r0x0c085b12:
    *param_2 = uVar4;
    return 1;
  case 0xe:
    bVar2 = *(byte *)(param_1 + 5);
    if (cVar1 == '\x02') {
      if (((param_4 != 0) && (*param_2 != 0)) && (*param_2 != *(uint *)(iVar8 + 0x18))) {
        FUN_0c082ef0(param_3);
      }
      iVar8 = uVar4 - bVar2;
      uVar4 = FUN_0c082ee4(param_3,iVar8 + 1);
      *param_2 = uVar4;
      if (uVar4 != 0) {
        func_0x0c4349f0(uVar4,pbVar5 + bVar2,iVar8);
        *(undefined1 *)(*param_2 + iVar8) = 0;
        return 1;
      }
    }
    break;
  case 0xf:
    uVar3 = (uint)*(byte *)(param_1 + 5);
    if (cVar1 == '\x02') {
      if (((param_4 != 0) && (param_2[1] != 0)) &&
         ((*(int *)(iVar8 + 0x18) == 0 || (param_2[1] != *(uint *)(*(int *)(iVar8 + 0x18) + 4))))) {
        FUN_0c082ef0(param_3);
      }
      uVar7 = uVar4 - uVar3;
      if (uVar3 < uVar4) {
        uVar4 = FUN_0c082ee4(param_3,uVar7);
        param_2[1] = uVar4;
        if (uVar4 == 0) {
          return 0;
        }
        func_0x0c4349f0(uVar4,pbVar5 + uVar3,uVar7);
      }
      else {
        param_2[1] = 0;
      }
      *param_2 = uVar7;
      return 1;
    }
    break;
  case 0x10:
    uVar3 = (uint)*(byte *)(param_1 + 5);
    if (cVar1 == '\x02') {
      uVar7 = *(uint *)(iVar8 + 0x18);
      if (uVar4 < uVar3) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0c085220(*(undefined4 *)(iVar8 + 0x14),param_3,uVar4 - uVar3,pbVar5 + uVar3);
      }
      if (param_4 == 0) {
        param_4 = 1;
      }
      else {
        uVar3 = *param_2;
        if ((uVar3 != 0) && (uVar3 != uVar7)) {
          if (uVar4 != 0) {
            param_4 = FUN_0c084f10(uVar3,uVar4,param_3);
          }
          daily_report(*param_2,param_3);
        }
      }
      *param_2 = uVar4;
      if ((uVar4 != 0) && (param_4 != 0)) {
        return 1;
      }
    }
  }
  return 0;
}


