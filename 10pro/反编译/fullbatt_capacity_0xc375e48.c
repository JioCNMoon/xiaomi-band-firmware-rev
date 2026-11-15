// fullbatt_capacity @ 0xc375e48  (FUN_0c3a2658)

void fullbatt_capacity(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  undefined8 in_d4;
  undefined8 unaff_d8;
  
  if (param_2 != 0x2cd46484) {
    if (param_2 == 0x2cd46494) {
      iVar3 = func_0x0c375c1c(param_1 + 0xb4,param_4);
      if (iVar3 == 0) {
        return;
      }
      mountain_climbing(param_1 + 0xb4);
      return;
    }
    if (param_2 == 0x2cd4647c) {
      *(undefined4 *)((int)param_1 + 0x3dd) = *param_4;
      *(byte *)((int)param_1 + 0x3e1) =
           *(byte *)((int)param_1 + 0x3e1) & 0xf0 | *(byte *)(param_4 + 2) & 0xf;
      if (*(byte *)(param_4 + 2) == 2) {
        if (*(char *)((int)param_4 + 0xb) != '\x01') {
          return;
        }
      }
      else if ((*(byte *)(param_4 + 2) & 0xfd) != 1) {
        func_0x0c130d20(7,0x2cb725f0,0x2cb725ac);
        return;
      }
      *(byte *)((int)param_1 + 0x3e1) = *(byte *)((int)param_1 + 0x3e1) & 0xf | 0x10;
      uVar8 = param_4[1];
      *(undefined2 *)(param_1 + 0xf6) = 6;
      *(char *)((int)param_1 + 0x3e2) = (char)uVar8;
      if (*(char *)((int)param_1 + 0x3c3) == '\0') {
        *(undefined1 *)((int)param_1 + 0x3c3) = 1;
      }
      *(undefined1 *)((int)param_1 + 0x3c2) = 0;
      iVar3 = func_0x0c3752f8(param_1 + 0xdc);
      goto joined_r0x0c376028;
    }
    if (param_2 == 0x2cd11334) {
      func_0x0c3745e4(param_1,0x2cd11334,param_4);
      return;
    }
    if (param_2 == 0x2cd11344) {
      fuel_gauge(param_1,param_4);
      return;
    }
    if (param_2 == 0x2cd11374) {
      puVar5 = (undefined4 *)0x2cd11374;
      switch(*(undefined1 *)param_4) {
      case 1:
        func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e44c,0x2cbcd084);
        return;
      case 2:
        VectorAbsoluteDifference(unaff_d8,in_d4,1,1);
        return;
      case 6:
        func_0x0c130d20();
        puVar5 = (undefined4 *)0x2010f2bc;
      case 5:
        uRam2010f2a0 = *param_1;
        *puVar5 = 0x2cd46484;
      case 4:
        uRam2010f104 = func_0x0c3fb858();
      case 3:
        func_0x0c435f0c();
        return;
      default:
        return;
      }
    }
    if (param_2 == 0x2ccdb8c0) {
      param_1[0x7a] = param_1[0x7a] + 1;
      if ((code *)param_1[0x7c] == (code *)0x0) {
        return;
      }
      (*(code *)param_1[0x7c])(param_4,param_1[0x7d]);
      return;
    }
    if (param_2 == 0x2cd1133c) {
      if (*(char *)(param_4 + 2) != '\x01') {
        return;
      }
      polling_interval_ms();
      return;
    }
    if (param_2 != 0x2cd464bc) {
      return;
    }
    if (*(char *)(param_4 + 2) == '\x04') {
      iVar3 = func_0x0c31afe0(0x2cb72a88,0);
      if (0 < iVar3) {
        iVar4 = FUN_unresolved(0x2cb72a88,iVar3 + -1);
        if (iVar4 < 0) {
          func_0x0c130d20(6,0x2cb72af4,0x2cb725ac);
        }
        uVar2 = uRam2cd11308;
        if (iVar3 + -1 == 0) {
          *(undefined1 *)((int)param_1 + 0x141) = 0;
          *(undefined1 *)((int)param_1 + 0x142) = 0;
          *(undefined1 *)(param_1 + 0x48) = 2;
          *(undefined1 *)(param_1 + 0x4a) = 0xd;
          func_0x0c2297a0(param_1[0x46],param_1 + 0x48,uVar2);
        }
      }
      FUN_unresolved(param_1);
      return;
    }
    if (*(char *)(param_4 + 2) != '\x01') {
      return;
    }
    *(undefined1 *)((int)param_1 + 0x24f) = 1;
    if (*(char *)((int)param_1 + 0x24e) == '\0') {
LAB_0c376158:
      iVar3 = func_0x0c3752f8(param_1 + 0x7f);
      if (-1 < iVar3) {
        json_(param_1 + 0x7f);
        func_0x0c130d20(6,0x2cb72b48,0x2cb725ac,param_1 + 0x81);
        if (-1 < (int)param_1[0x80]) {
          func_0x0c0f9e48();
          param_1[0x80] = 0xffffffff;
        }
      }
    }
    else {
      uVar9 = (uint)*(ushort *)(param_1 + 0x99);
      if (*(ushort *)((int)param_1 + 0x266) <= uVar9) {
        func_0x0c130d20(3,0x2cb72600,0x2cb725ac);
        uVar9 = 0;
        *(undefined2 *)(param_1 + 0x99) = 0;
      }
      func_0x0c4c8db0(param_1[0x98] + uVar9,param_1[0x96],*(undefined2 *)(param_1 + 0x97));
      uVar6 = *(short *)(param_1 + 0x99) + *(short *)(param_1 + 0x97);
      *(ushort *)(param_1 + 0x99) = uVar6;
      if (*(char *)((int)param_1 + 0x24f) != '\0') {
        *(undefined1 *)((int)param_1 + 0x24e) = 0;
        goto LAB_0c376158;
      }
      bVar11 = *(ushort *)((int)param_1 + 0x266) <= uVar6;
      *(undefined1 *)((int)param_1 + 0x24e) = 0;
      *(bool *)((int)param_1 + 0x24f) = bVar11;
      if (bVar11) goto LAB_0c376158;
    }
    *(undefined1 *)((int)param_1 + 0x24f) = 0;
    *(undefined1 *)((int)param_1 + 0x323) = 1;
    mountain_climbing(param_1 + 0xb4);
    *(undefined2 *)((int)param_1 + 0x3c2) = 0x100;
    iVar3 = func_0x0c3752f8(param_1 + 0xdc);
joined_r0x0c376028:
    if (-1 < iVar3) {
      json_(param_1 + 0xdc);
      func_0x0c130d20(6,0x2cb72b48,0x2cb725ac,param_1 + 0xde);
      if (-1 < (int)param_1[0xdd]) {
        func_0x0c0f9e48();
        param_1[0xdd] = 0xffffffff;
      }
    }
    *(undefined1 *)((int)param_1 + 0x3c3) = 0;
    return;
  }
  puVar5 = param_1 + 0x7f;
  func_0x0c3754c4(puVar5,param_4);
  if (*(char *)(param_4 + 1) == '\x01') {
    if (-1 < (int)(param_1[0x7b] << 0x1f)) {
      return;
    }
    func_0x0c375210(param_1,param_4);
    return;
  }
  func_0x0c130d20(7,0x2cb72c3c,0x2cb725ac);
  uVar9 = (uint)*(byte *)((int)param_4 + 0x16);
  func_0x0c130d20(6,0x2cb72c54,0x2cb725ac,*param_4,uVar9);
  if (*(char *)((int)param_1 + 0x24e) == '\0') {
    cVar10 = *(char *)((int)param_1 + 0x24f);
LAB_0c376074:
    *(undefined1 *)((int)param_1 + 0x24e) = 0;
    if (cVar10 == '\0') goto LAB_0c37607e;
  }
  else {
    uVar7 = (uint)*(ushort *)(param_1 + 0x99);
    if (*(ushort *)((int)param_1 + 0x266) <= uVar7) {
      func_0x0c130d20(3,0x2cb72600,0x2cb725ac,uVar7,uVar9);
      uVar7 = 0;
      *(undefined2 *)(param_1 + 0x99) = 0;
    }
    func_0x0c4c8db0(param_1[0x98] + uVar7,param_1[0x96],*(undefined2 *)(param_1 + 0x97));
    sVar1 = *(short *)(param_1 + 0x99);
    *(short *)(param_1 + 0x99) = sVar1 + *(short *)(param_1 + 0x97);
    if (*(char *)((int)param_1 + 0x24f) == '\0') {
      cVar10 = *(ushort *)((int)param_1 + 0x266) <= (ushort)(sVar1 + *(short *)(param_1 + 0x97));
      *(char *)((int)param_1 + 0x24f) = cVar10;
      goto LAB_0c376074;
    }
    *(undefined1 *)((int)param_1 + 0x24e) = 0;
  }
  iVar3 = func_0x0c3752f8(puVar5);
  if (-1 < iVar3) {
    json_(puVar5);
    func_0x0c130d20(6,0x2cb72b48,0x2cb725ac,param_1 + 0x81);
    if (-1 < (int)param_1[0x80]) {
      func_0x0c0f9e48();
      param_1[0x80] = 0xffffffff;
    }
  }
LAB_0c37607e:
  *(undefined1 *)((int)param_1 + 0x24f) = 0;
  return;
}


