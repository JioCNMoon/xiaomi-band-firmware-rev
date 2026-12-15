// _pbargs_to_args_4 @ 0xc59d888  (thumb)

int _pbargs_to_args_4(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 *puStack_24;
  uint uStack_20;
  int *piStack_1c;
  undefined4 uStack_4;
  
  if ((param_2 == 0x2ce0684c) && ((char)*param_4 == '\x01')) {
    cVar2 = (char)param_4[1];
    uVar5 = 6;
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    uVar6 = 0x2cc36b10;
    *(char *)(param_1 + 0x44) = cVar2;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc367bc;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      puStack_24 = &uStack_4;
      iVar3 = FUN_0c9fbb04(uVar5,0,uVar6,&puStack_24);
    }
    return iVar3;
  }
  if (param_2 == 0x2ce0a778) {
    cVar2 = (char)*param_4;
    if (cVar2 != '\0') {
      if (cVar2 != '\x01') {
        if (cVar2 != '\x03') {
          return param_1;
        }
        FUN_0ca4ef40(6,0,0x2cc317c0,0x2cc367bc);
        if (*(short *)(param_1 + 0x4a) != 0) {
          *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x48);
          *(undefined2 *)(param_1 + 0x4a) = 0;
          FUN_0c59d4e8(param_1);
        }
        *(undefined8 *)(param_1 + 0x38) = 0;
        iVar3 = func_0x0c596e18(param_1 + 0xf,0,0x29);
        *(undefined1 *)(param_1 + 0xe) = 0;
        return iVar3;
      }
      iVar3 = param_4[3];
      *(int *)(param_1 + 0x38) = param_4[2];
      *(int *)(param_1 + 0x3c) = iVar3;
      if (*(char *)((int)param_4 + 0x13) == '\x01') {
        *(int *)(param_1 + 0xf) = param_4[0xc];
        *(int *)(param_1 + 0x13) = param_4[7];
        *(int *)(param_1 + 0x17) = param_4[8];
        *(uint *)(param_1 + 0x1b) = (uint)*(ushort *)((int)param_4 + 0x26) * 0x3c;
        *(ushort *)(param_1 + 0x1f) = (ushort)*(byte *)((int)param_4 + 0x4a);
        uVar1 = *(ushort *)((int)param_4 + 0x42);
        *(undefined2 *)(param_1 + 0x4a) = 1;
        *(uint *)(param_1 + 0x21) = (uint)uVar1 * 0x3c;
        piStack_1c = param_4;
        FUN_0c59d4e8(param_1);
        *(short *)(param_1 + 0x25) = *(short *)(param_1 + 0x48) + *(short *)(param_1 + 0x4a);
        *(int *)(param_1 + 0x27) = piStack_1c[6];
        cVar2 = *(char *)((int)piStack_1c + 0x29);
        *(char *)(param_1 + 0x2b) = cVar2;
        iVar8 = (uint)*(ushort *)(piStack_1c + 9) * 0x3c;
        *(int *)(param_1 + 0x2c) = iVar8;
        iVar3 = piStack_1c[0xc];
        *(int *)(param_1 + 0x30) = iVar3;
        iVar10 = piStack_1c[0xe];
        *(int *)(param_1 + 0x34) = iVar10;
      }
      else {
        iVar8 = *(int *)(param_1 + 0x2c);
        iVar3 = *(int *)(param_1 + 0x30);
        iVar10 = *(int *)(param_1 + 0x34);
        cVar2 = *(char *)(param_1 + 0x2b);
      }
      puStack_24 = (undefined4 *)(uint)*(ushort *)(param_1 + 0x1f);
      FUN_0ca4ef40(6,0,0x2cc36b30,0x2cc367bc,iVar8,iVar3,iVar10,*(undefined4 *)(param_1 + 0x1b),
                   cVar2);
      iVar3 = FUN_0c59d060(param_1);
      if (-1 < iVar3) {
        return iVar3;
      }
      uVar5 = 3;
      uVar6 = 0x2cc36b64;
      goto code_r0x0ca4ef40;
    }
    FUN_0ca4ef40(6,0,0x2cc36b20,0x2cc367bc);
    *(undefined2 *)(param_1 + 0x4a) = 0;
  }
  else {
    if (param_2 == 0x2ce0a7e0) {
      if ((char)param_4[2] != '\x04') {
        return param_1;
      }
    }
    else {
      if (param_2 != 0x2cdbc2ec) {
        if (param_2 != 0x2ce0a738) {
          return param_1;
        }
        if (*param_4 != 0 || param_4[1] != 0) {
          if (*(char *)(param_1 + 0x46) == '\0') {
            return param_1;
          }
          if (*(char *)(param_1 + 0x45) == '\0') {
            return param_1;
          }
          if (*(char *)(param_1 + 0x47) == '\0') {
            return param_1;
          }
          if (((*(char *)(param_1 + 0xf8) != '\0') || (*(char *)(param_1 + 0x78) == '\0')) ||
             (iVar3 = FUN_0ca53f70(param_1 + 0x78), iVar3 != 0)) {
            FUN_0c59d708(param_1);
          }
          *(short *)(param_1 + 0x6c) = (short)param_4[2];
          *(undefined2 *)(param_1 + 0x6e) = *(undefined2 *)((int)param_4 + 10);
          if ((*(int *)(param_1 + 0x54) < 1) ||
             (iVar3 = FUN_0c556cc4(param_1 + 0x50,param_1 + 0x6c,4), iVar3 == 4)) {
            piStack_1c = (int *)(uint)*(ushort *)((int)param_4 + 10);
            uStack_20 = (uint)*(ushort *)(param_4 + 2);
            FUN_0ca4ef40(6,0,0x2cc36af0,0x2cc367bc);
            iVar3 = 0;
          }
          else {
            puVar4 = (undefined4 *)FUN_0ca40254();
            uStack_20 = *puVar4;
            FUN_0ca4ef40(3,0,0x2cc36adc,0x2cc367bc);
            iVar3 = -1;
          }
          return iVar3;
        }
        uVar5 = 4;
        uVar6 = 0x2cc36b74;
        goto code_r0x0ca4ef40;
      }
      if (*(char *)((int)param_4 + 0xd) != '\x03') {
        return param_1;
      }
    }
    cVar2 = FUN_0c54c948(0x2cbcfa74,0);
    uVar11 = FUN_0ca4fa14(0);
    iVar3 = FUN_0c915104((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)cVar2);
    if (iVar3 == *(int *)(param_1 + 0x4c)) {
      return iVar3;
    }
    *(undefined2 *)(param_1 + 0x48) = 0;
  }
  cVar2 = FUN_0c54c948(0x2cbcfa74,0);
  uVar11 = FUN_0ca4fa14(0);
  uVar5 = FUN_0c915104((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)cVar2);
  *(undefined4 *)(param_1 + 0x4c) = uVar5;
  if (puRam20104188 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c55f0a0(puVar4,0x2cc3699c);
    }
    puRam20104188 = puVar4;
    (**(code **)*puVar4)(puVar4);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
  }
  iVar3 = FUN_0c55f34c(puRam20104188,*(undefined2 *)(param_1 + 0x48),uVar5,
                       *(undefined2 *)(param_1 + 0x4a));
  if (-1 < iVar3) {
    uStack_20 = *(undefined4 *)(param_1 + 0x4c);
    puStack_24 = (undefined4 *)(uint)*(ushort *)(param_1 + 0x4a);
    iVar3 = FUN_0ca4ef40(6,0,0x2cc36a18,0x2cc367bc,*(undefined2 *)(param_1 + 0x48));
    return iVar3;
  }
  FUN_0ca4ef40(3,0,0x2cc369fc,0x2cc367bc);
  if (puRam20104188 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c55f0a0(puVar4,0x2cc3699c);
    }
    puRam20104188 = puVar4;
    (**(code **)*puVar4)(puVar4);
  }
  puVar4 = puRam20104188;
  uVar7 = puRam20104188[2];
  *(short *)(param_1 + 0x48) = (short)uVar7;
  uVar9 = puVar4[4];
  *(short *)(param_1 + 0x4a) = (short)uVar9;
  uStack_20 = puVar4[3];
  puStack_24 = (undefined4 *)(uVar9 & 0xffff);
  *(uint *)(param_1 + 0x4c) = uStack_20;
  iVar3 = FUN_0ca4ef40(6,0,0x2cc369cc,0x2cc367bc,uVar7 & 0xffff);
  return iVar3;
}


