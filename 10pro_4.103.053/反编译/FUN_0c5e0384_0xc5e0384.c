// FUN_0c5e0384 @ 0xc5e0384  (thumb)

void FUN_0c5e0384(int param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 in_stack_ffffffd8;
  undefined2 uVar8;
  uint3 uVar7;
  undefined4 uStack_24;
  
  uVar8 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  if (*param_2 != '\x01') {
    return;
  }
  switch(param_2[10]) {
  case '\x02':
    if (*(short *)(param_2 + 8) == 0xe) {
      uVar5 = 0x2cd93edc;
    }
    else {
      uVar5 = 0x2cd93e0c;
    }
    FUN_0c54f124(param_1,uVar5,0x19,0);
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_0ca4ef40(3,0,0x2cc3dbf4,0x2cc3dbcc,*(undefined2 *)(param_2 + 8));
    }
    else {
      FUN_0cb14bdc(*(undefined4 *)(*(int *)(param_1 + 0x28) + 4));
      FUN_0c2874e0(**(undefined4 **)(param_1 + 0x28));
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0c9c1eac(*(int *)(param_1 + 0x28),0x20);
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_0ca4ef40(6,0,0x2cc37334,0x2cc3dbcc,*(undefined2 *)(param_2 + 8));
    }
    break;
  case '\x03':
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(param_1 + 0x28),0x20);
    }
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar2 != (undefined4 *)0x0) {
      func_0x0c596e18(puVar2,0,0x20);
      *puVar2 = 0xffffffff;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
    }
    *(undefined4 **)(param_1 + 0x28) = puVar2;
    uVar4 = *(ushort *)(param_2 + 8) - 0xb & 0xffff;
    *(ushort *)(puVar2 + 2) = *(ushort *)(param_2 + 8);
    uVar7 = (uint3)(CONCAT22(uVar8,0x1900) >> 8);
    if (uVar4 < 4) {
      cVar1 = *(char *)(uVar4 + 0x2cdc317c);
      uVar5 = FUN_0cb13a88(CONCAT31(uVar7,cVar1));
      puVar2[1] = uVar5;
      uStack_24 = 0;
      puVar2 = *(undefined4 **)(param_1 + 0x28);
      uVar5 = FUN_0c287824(0x2cdbc25c,0,&uStack_24,1,0);
      *puVar2 = uVar5;
      if (cVar1 != '\x01') goto code_r0x0c5e0542;
      FUN_0c54f0a8(param_1,0x2cd93edc,0x19,120000,0);
    }
    else {
      uVar5 = FUN_0cb13a88((uint)uVar7 << 8);
      puVar6 = *(undefined4 **)(param_1 + 0x28);
      puVar2[1] = uVar5;
      uStack_24 = 0;
      uVar5 = FUN_0c287824(0x2cdbc25c,0,&uStack_24,1,0);
      *puVar6 = uVar5;
code_r0x0c5e0542:
      FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
    }
    FUN_0ca4ef40(6,0,0x2cc37258,0x2cc3dbcc,*(undefined2 *)(param_2 + 8));
    break;
  case '\x04':
    if (*(short *)(param_2 + 8) == 0xd) {
      uVar4 = (uint)(byte)param_2[0x18];
      FUN_0ca4ef40(6,0,0x2cc3dc0c,0x2cc3dbcc,uVar4);
      if (param_2[0x18] == '\x02') {
        FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
      }
      else if (param_2[0x18] == '\x01') {
        FUN_0ca4ef40(6,0,0x2cc3dc44,0x2cc3dbcc,uVar4);
code_r0x0c54f0fc:
        (**(code **)(**(int **)(param_1 + 4) + 0x18))
                  (*(int **)(param_1 + 4),param_1,&stack0xffffffe0,0x19,0);
        return;
      }
    }
    else if (*(short *)(param_2 + 8) == 0xe) {
      if (param_2[0x18] == '\x02') {
        FUN_0c54f0a8(param_1,0x2cd93edc,0x19,120000,0);
      }
      else if (param_2[0x18] == '\x01') goto code_r0x0c54f0fc;
    }
    break;
  case '\x05':
    if (*(short *)(param_2 + 8) == 0xe) {
      uVar5 = 0x2cd93edc;
    }
    else {
      uVar5 = 0x2cd93e0c;
    }
    FUN_0c54f0fc(param_1,uVar5,0x19,0);
    FUN_0ca4ef40(6,0,0x2cc372ec,0x2cc3dbcc,*(undefined2 *)(param_2 + 8));
    break;
  case '\x06':
    if (*(short *)(param_2 + 8) == 0xe) {
      uVar5 = 120000;
      uVar3 = 0x2cd93edc;
    }
    else {
      uVar5 = 400000;
      uVar3 = 0x2cd93e0c;
    }
    FUN_0c54f0a8(param_1,uVar3,0x19,uVar5,0);
    FUN_0ca4ef40(6,0,0x2cc37324,0x2cc3dbcc,*(undefined2 *)(param_2 + 8));
  }
  return;
}


