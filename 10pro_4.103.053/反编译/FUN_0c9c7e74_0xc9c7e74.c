// FUN_0c9c7e74 @ 0xc9c7e74  (thumb)

void FUN_0c9c7e74(undefined4 *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_2 + 4);
    if (uVar2 == 0) goto LAB_0c9c7ec2;
    param_2 = *(byte **)(param_2 + 8);
    pbVar1 = param_2 + uVar2;
    pbVar3 = pbVar1;
    if (param_2 == pbVar1) goto LAB_0c9c7f34;
    if (param_2 != (byte *)0x0) goto LAB_0c9c7ed2;
    if (pbVar1 == (byte *)0x0) goto LAB_0c9c7ec2;
    pbVar5 = (byte *)0xffffffff;
    if (pbVar1[-1] != 0x2f) goto joined_r0x0c9c7ea8;
joined_r0x0c9c7f8a:
    for (; pbVar5 != pbVar1; pbVar1 = pbVar1 + 1) {
      if (*pbVar1 != 0x2f) goto LAB_0c9c7f58;
    }
LAB_0c9c7ec2:
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  uVar2 = (uint)(*param_2 >> 1);
  if (uVar2 == 0) goto LAB_0c9c7ec2;
  param_2 = param_2 + 1;
  pbVar1 = param_2 + uVar2;
LAB_0c9c7ed2:
  if (*param_2 == 0x2f) {
    pbVar5 = param_2;
    pbVar3 = param_2;
    if (param_2 < pbVar1) {
      do {
        pbVar5 = pbVar5 + 1;
        if (pbVar1 == pbVar5) goto LAB_0c9c7f34;
      } while (*pbVar5 == 0x2f);
    }
    else {
      do {
        pbVar5 = pbVar5 + -1;
        if (pbVar5 == pbVar1) goto LAB_0c9c7f34;
      } while (*pbVar5 == 0x2f);
    }
    if (pbVar5 == pbVar1) {
LAB_0c9c7f34:
      *param_1 = pbVar3;
      param_1[1] = uVar2;
      return;
    }
  }
  else {
    pbVar3 = param_2;
    if (param_2 < pbVar1) {
      do {
        pbVar3 = pbVar3 + 1;
        if (pbVar3 == pbVar1) break;
      } while (*pbVar3 != 0x2f);
    }
  }
  pbVar5 = param_2 + -1;
  pbVar3 = pbVar1 + -1;
  if (pbVar5 != pbVar3) {
    if (pbVar1[-1] == 0x2f) {
      if (pbVar5 <= pbVar3) {
        for (pbVar1 = pbVar1 + -2; pbVar5 != pbVar1; pbVar1 = pbVar1 + -1) {
          if (*pbVar1 != 0x2f) goto LAB_0c9c7f58;
        }
        goto LAB_0c9c7ec2;
      }
      goto joined_r0x0c9c7f8a;
    }
    if (pbVar3 < pbVar5) {
joined_r0x0c9c7ea8:
      do {
        pbVar3 = pbVar1;
        if (pbVar3 == pbVar5) goto LAB_0c9c7ebc;
        pbVar1 = pbVar3 + 1;
      } while (*pbVar3 != 0x2f);
LAB_0c9c7f9c:
      pbVar4 = pbVar3 + 1;
      if (param_2 == pbVar4) goto LAB_0c9c7ec2;
      if (pbVar3 != pbVar5) {
        if (*pbVar3 == 0x2f) {
          pbVar1 = pbVar3;
          if (pbVar3 < pbVar5) {
            for (; pbVar5 != pbVar4; pbVar4 = pbVar4 + 1) {
              if (*pbVar4 != 0x2f) goto LAB_0c9c7ff6;
            }
          }
          else {
            do {
              pbVar4 = pbVar1 + -1;
              if (pbVar4 == pbVar5) goto LAB_0c9c7ffa;
              pbVar1 = pbVar4;
            } while (*pbVar4 == 0x2f);
LAB_0c9c7ff6:
            if (pbVar5 != pbVar4) goto LAB_0c9c7f3e;
          }
LAB_0c9c7ffa:
          pbVar4 = pbVar3;
        }
        else {
          pbVar4 = (byte *)0x0;
        }
        goto LAB_0c9c7f3e;
      }
    }
    else {
      for (pbVar3 = pbVar1 + -2; pbVar3 != pbVar5; pbVar3 = pbVar3 + -1) {
        if (*pbVar3 == 0x2f) goto LAB_0c9c7f9c;
      }
LAB_0c9c7ebc:
      if (param_2 == pbVar3 + 1) goto LAB_0c9c7ec2;
    }
  }
  pbVar4 = (byte *)0xffffffff;
LAB_0c9c7f3e:
  *param_1 = param_2;
  param_1[1] = pbVar4 + (1 - (int)param_2);
  return;
LAB_0c9c7f58:
  if ((pbVar1 == pbVar5) || (pbVar1 + 1 == param_2)) goto LAB_0c9c7ec2;
  if (*pbVar1 == 0x2f) {
    pbVar4 = (byte *)0x1;
    pbVar3 = (byte *)0x0;
  }
  else {
    pbVar3 = pbVar1;
    pbVar4 = pbVar1 + 1;
    if (pbVar1 < pbVar5) {
      do {
        pbVar3 = pbVar4;
        if (pbVar3 == pbVar5) break;
        pbVar4 = pbVar3 + 1;
      } while (*pbVar3 != 0x2f);
    }
    else {
      do {
        pbVar3 = pbVar3 + -1;
        if (pbVar5 == pbVar3) break;
      } while (*pbVar3 != 0x2f);
    }
    pbVar4 = pbVar3 + 1;
  }
  pbVar4 = pbVar4 + (int)(pbVar1 + (-1 - (int)pbVar3));
  goto LAB_0c9c7f3e;
}


