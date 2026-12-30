// FUN_0c7448f0 @ 0xc7448f0  (FUN_0c3a2658)

undefined4 FUN_0c7448f0(int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = *(ushort *)((int)param_1 + 0x5e);
  if ((int)((uint)uVar3 << 0x1c) < 0) {
    *(ushort *)((int)param_1 + 0x5e) = uVar3 & 0xfff7;
    if ((char)param_1[0x18] != '\0') {
      return 0;
    }
    if ((uVar3 & 0x101) != 0) {
      return 0;
    }
    if (*param_1 == 0) {
      return 0;
    }
    uVar3 = *(ushort *)(param_1 + 0x16);
    iVar4 = 0;
    do {
      if (*(ushort *)((int)param_1 + 0x36) <= uVar3) goto joined_r0x0c744972;
      iVar4 = func_0x0c7440b4(param_1,*(undefined2 *)((int)param_1 + 0x4a),4);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = (short)param_1[0x16] + 1;
      *(ushort *)(param_1 + 0x16) = uVar3;
    } while (*param_1 != 0);
  }
  else {
    iVar4 = param_1[7];
    if (*(byte *)((int)param_1 + 0x46) != 0) {
      for (; (iVar4 != 0 && (*(byte *)(iVar4 + 0xb) != 0)); iVar4 = *(int *)(iVar4 + -4)) {
        if (*(byte *)((int)param_1 + 0x46) <= *(byte *)(iVar4 + 0xb)) {
          func_0x0c740a94(param_1[6]);
          return 4;
        }
      }
    }
    if ((*(ushort *)((int)param_1 + 0x4a) != param_2) &&
       (iVar4 = func_0x0c7440b4(param_1,param_2,param_3 << 0xf | 5), iVar4 != 0)) {
      uVar5 = param_2 + 1 & (uint)*(ushort *)((int)param_1 + 0x5a);
      if (*(ushort *)((int)param_1 + 0x4a) != uVar5) {
        do {
          func_0x0c7440b4(param_1,uVar5,5);
          uVar5 = uVar5 + 1 & (uint)*(ushort *)((int)param_1 + 0x5a);
        } while (*(ushort *)((int)param_1 + 0x4a) != uVar5);
      }
      if (param_1[3] == 0) {
        piVar1 = (int *)func_0x0c780c54(4);
        *piVar1 = (int)param_1;
        sVar2 = *(short *)((int)param_1 + 0x42);
        if (((sVar2 != 99) && (*param_1 != 0)) &&
           (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
          sVar2 = (short)param_1[0x10];
        }
        *(short *)((int)param_1 + 0x3a) = sVar2;
        iVar4 = func_0x0c72b410(param_1[2],uRam2013bdbc,sVar2,0,&UNK_0c8047e9,piVar1,0x2cc80ca8,0);
        param_1[2] = iVar4;
      }
    }
    if ((char)param_1[0x18] != '\0') {
      return 0;
    }
    if ((*(ushort *)((int)param_1 + 0x5e) & 0x101) != 0) {
      return 0;
    }
    if (*param_1 == 0) {
      return 0;
    }
    uVar3 = *(ushort *)(param_1 + 0x16);
    iVar4 = 0;
    do {
      if (*(ushort *)((int)param_1 + 0x36) <= uVar3) goto joined_r0x0c744972;
      iVar4 = func_0x0c7440b4(param_1,*(undefined2 *)((int)param_1 + 0x4a),4);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = (short)param_1[0x16] + 1;
      *(ushort *)(param_1 + 0x16) = uVar3;
    } while (*param_1 != 0);
  }
LAB_0c744974:
  if (param_1[3] == 0) {
    piVar1 = (int *)func_0x0c780c54(4);
    *piVar1 = (int)param_1;
    sVar2 = *(short *)((int)param_1 + 0x42);
    if (((sVar2 != 99) && (*param_1 != 0)) &&
       (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
      sVar2 = (short)param_1[0x10];
    }
    *(short *)((int)param_1 + 0x3a) = sVar2;
    iVar4 = func_0x0c72b410(param_1[2],uRam2013bdbc,sVar2,0,&UNK_0c8047e9,piVar1,0x2cc80ca8,0);
    param_1[2] = iVar4;
  }
  return 0;
joined_r0x0c744972:
  if (iVar4 == 0) {
    return 0;
  }
  goto LAB_0c744974;
}


