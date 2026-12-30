// FUN_0c1254a8 @ 0xc1254a8  (thumb)

uint FUN_0c1254a8(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  byte *pbVar7;
  uint *puVar8;
  bool bVar9;
  ulonglong uVar10;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  pbVar7 = *(byte **)(param_1 + 0xc);
  if (pbVar7 == (byte *)0x0) {
    return 0;
  }
  switch(*(undefined1 *)(param_1 + 0x28)) {
  case 3:
    if ((char)pbVar7[0x20a] < '\0') {
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x91c);
    puVar8 = *(uint **)(param_1 + 0x920);
    if (iVar5 != 0) {
      *param_2 = *(int *)(iVar5 + 0x24);
      *(uint *)(iVar5 + 0x20) = param_1;
      return 1;
    }
    FUN_0c1309d0(&uStack_28);
    uVar2 = uStack_28 - *puVar8;
    iVar5 = (iStack_24 - puVar8[1]) - (uint)(uStack_28 < *puVar8);
    if ((int)((0x20c49b - iVar5) - (uint)(0xa5e353f6 < uVar2)) < 0 ==
        (SBORROW4(0x20c49b,iVar5) != SBORROW4(0x20c49b - iVar5,(uint)(0xa5e353f6 < uVar2)))) {
      if ((int)((iVar5 + 0x20c49c) - (uint)(uVar2 < 0x5a1cac0a)) < 0 ==
          (SBORROW4(iVar5,-0x20c49c) != SBORROW4(iVar5 + 0x20c49c,(uint)(uVar2 < 0x5a1cac0a)))) {
        uVar3 = (int)(iStack_20 - puVar8[2]) / 1000;
        uVar4 = (uint)((ulonglong)uVar2 * 1000);
        uVar1 = uVar3 + uVar4;
        iVar5 = iVar5 * 1000 + (int)((ulonglong)uVar2 * 1000 >> 0x20) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar4);
        if ((int)(uint)(uVar1 < 3) <= iVar5) {
          if ((int)(uint)(uVar1 < 0x33) <= iVar5) {
            if ((int)(uint)(uVar1 < 0xfb) <= iVar5) goto code_r0x0c125574;
            uVar2 = 0x32;
            goto code_r0x0c12556a;
          }
          uVar10 = FUN_0c486984(uVar1,iVar5,3,0);
          goto code_r0x0c125552;
        }
      }
      uVar10 = 0;
    }
    else {
code_r0x0c125574:
      uVar2 = 200;
code_r0x0c12556a:
      uVar10 = (ulonglong)uVar2;
    }
code_r0x0c125552:
    FUN_0c125168(param_1,1,(int)uVar10,(int)(uVar10 >> 0x20),1);
LAB_0c12555c:
    return 0;
  case 4:
    if ((pbVar7[0xb0] == 2) && (pbVar7[0x206] == 0)) {
      uVar2 = (**(code **)(iRam200a1a08 + 0x38))(pbVar7,param_2);
      return uVar2;
    }
    if (*pbVar7 - 1 < 0x10) {
      *param_2 = *(int *)(pbVar7 + 0x130);
      if (0x10 < *pbVar7) {
        return 0x10000;
      }
      if ((0x18510U >> (uint)*pbVar7 & 1) == 0) {
        return 0x10000;
      }
      return 1;
    }
    iVar5 = *(int *)(pbVar7 + 0x138);
    if (iVar5 == -1) {
      param_1 = 0;
    }
    else {
      *param_2 = iVar5;
    }
    uVar2 = param_1;
    if (iVar5 != -1) {
      param_1 = 1;
      uVar2 = 0x10000;
    }
    if (*(int *)(pbVar7 + 0x13c) == -1) {
      return uVar2;
    }
    param_2[param_1] = *(int *)(pbVar7 + 0x13c);
    goto code_r0x0c125608;
  case 5:
    *param_2 = *(int *)(pbVar7 + 0x130);
    if (*(int *)(pbVar7 + 0x2ac) == 0) {
      return 0x10000;
    }
    if (*(char *)(*(int *)(pbVar7 + 0x2ac) + 0x1a0) == '\x01') {
      return 0x10000;
    }
    return 1;
  case 6:
  case 7:
    pcVar6 = *(code **)(*(int *)(pbVar7 + 0x230) + 0x20);
    if (pcVar6 == (code *)0x0) {
      *param_2 = *(int *)(pbVar7 + 0x130);
      return 0x10001;
    }
    goto code_r0x0c125580;
  case 8:
  case 9:
    pcVar6 = *(code **)(*(int *)(pbVar7 + 0x230) + 0x24);
    break;
  case 10:
    pcVar6 = *(code **)(*(int *)(pbVar7 + 0x230) + 0x28);
    break;
  case 0xb:
  case 0xc:
    pcVar6 = *(code **)(*(int *)(pbVar7 + 0x230) + 0x2c);
    if (pcVar6 != (code *)0x0) goto code_r0x0c125580;
    bVar9 = (*(uint *)(param_1 + 0xec) & 0x15) == 1;
    if (bVar9) {
      *param_2 = *(int *)(pbVar7 + 0x248);
    }
    uVar2 = (uint)bVar9;
    if ((*(uint *)(param_1 + 0xec) & 0x2a) != 2) {
      return uVar2;
    }
    if ((*(int *)(pbVar7 + 0x248) == *(int *)(pbVar7 + 0x24c)) && (uVar2 != 0)) {
      param_1 = 0;
    }
    else {
      param_2[uVar2] = *(int *)(pbVar7 + 0x24c);
      param_1 = uVar2;
    }
code_r0x0c125608:
    return uVar2 | 1 << (param_1 + 0x10 & 0xff);
  default:
    goto LAB_0c12555c;
  }
  if (pcVar6 == (code *)0x0) {
    return 0;
  }
code_r0x0c125580:
  uVar2 = (*pcVar6)(param_1,pbVar7);
  return uVar2;
}


