// FUN_0c744e34 @ 0xc744e34  (FUN_0c3a2658)

void FUN_0c744e34(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  
  puVar1 = (undefined4 *)func_0x0c72add4(0xc);
  *puVar1 = param_2;
  if (*param_1 == 0) {
    *param_1 = (int)puVar1;
  }
  func_0x0c72adf0(param_1 + 7,puVar1);
  if (*(char *)((int)param_1 + 0x47) == '\x03') {
    if ((((char)param_1[0x18] == '\0') && ((*(ushort *)((int)param_1 + 0x5e) & 0x101) == 0)) &&
       (*param_1 != 0)) {
      uVar5 = *(ushort *)(param_1 + 0x16);
      iVar3 = 0;
      do {
        if (*(ushort *)((int)param_1 + 0x36) <= uVar5) {
          if (iVar3 == 0) goto LAB_0c744f2c;
          break;
        }
        iVar3 = func_0x0c7440b4(param_1,*(undefined2 *)((int)param_1 + 0x4a),4);
        if (iVar3 == 0) goto LAB_0c744f2c;
        uVar5 = (short)param_1[0x16] + 1;
        *(ushort *)(param_1 + 0x16) = uVar5;
      } while (*param_1 != 0);
      if (param_1[3] == 0) {
        piVar2 = (int *)func_0x0c780c54(4);
        *piVar2 = (int)param_1;
        sVar4 = *(short *)((int)param_1 + 0x42);
        if (((sVar4 != 99) && (*param_1 != 0)) &&
           (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
          sVar4 = (short)param_1[0x10];
        }
        *(short *)((int)param_1 + 0x3a) = sVar4;
        iVar3 = func_0x0c72b410(param_1[2],uRam2013bdbc,sVar4,0,&UNK_0c8047e9,piVar2,0x2cc80ca8,0);
        param_1[2] = iVar3;
      }
    }
    else {
LAB_0c744f2c:
      if (*(ushort *)(param_1 + 0xd) ==
          (((short)param_1[0x14] + *(ushort *)((int)param_1 + 0x5a) + 1) -
           *(short *)((int)param_1 + 0x56) & *(ushort *)((int)param_1 + 0x5a))) {
        func_0x0c7440b4(param_1,0,*(ushort *)((int)param_1 + 0x5e) & 2);
      }
    }
  }
  else {
    while (*param_1 != 0) {
      while( true ) {
        func_0x0c7440b4(param_1,*(undefined2 *)((int)param_1 + 0x4a),4);
        puVar1 = (undefined4 *)func_0x0c72aee8(param_1 + 7);
        if (puVar1 == (undefined4 *)0x0) break;
        if (-1 < (int)((uint)*(byte *)((int)puVar1 + 10) << 0x1f)) {
          func_0x0c780c60(*puVar1);
        }
        func_0x0c780c60(puVar1 + -1);
        if (*param_1 == 0) {
          return;
        }
      }
    }
  }
  return;
}


