// FUN_0c33dde4 @ 0xc33dde4  (thumb)

undefined4 FUN_0c33dde4(int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  FUN_0c14a3fc(param_1 + 0x60);
  FUN_0c135d0c();
  uVar4 = *(undefined4 *)(param_1 + 0xe8);
  FUN_0c130d20(6,0x2cb67b68,0x2cd0686c,*param_2,uVar4);
  uVar1 = *param_2;
  uVar3 = (uint)uVar1;
  *(uint *)(param_1 + 0xec) = uVar3;
  if (uVar3 == 2) {
    *(uint *)(param_1 + 0x400) = (uint)param_2[5];
    *(undefined1 *)(param_1 + 0x470) = 5;
    *(undefined4 *)(param_1 + 0xe8) = 0xc;
    return 0;
  }
  if (uVar3 != 1) {
    return 0;
  }
  uStack_20 = **(undefined4 **)(param_2 + 0x14);
  uVar3 = (uint)(short)uStack_20;
  *(uint *)(param_1 + 0xe8) = uVar3;
  *(ushort *)(param_1 + 0x3fa) = param_2[10];
  if (*(uint *)(param_1 + 0xf0) < uVar3) {
    FUN_0c130d20(3,0x2cb67b90,0x2cd0686c,uVar3,uVar4);
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0xf4);
  if (uVar3 < uVar2) {
    *(char *)(param_1 + 0x470) = (char)uVar1;
    uVar3 = *(uint *)(*(int *)(param_1 + 0x580) + uVar3 * 0x20 + 0xc);
    iVar5 = (int)((ulonglong)uVar3 * 0x10624dd3 >> 0x20) << 10;
    uStack_20 = CONCAT22((short)(uVar3 / 1000000),(short)uStack_20);
    uStack_1c = (undefined2)((uint)iVar5 >> 0x10);
    FUN_0c130d20(6,0x2cb67bb4,0x2cd0686c,uVar3 / 1000000,iVar5 >> 0x10);
    uVar3 = *(uint *)(param_1 + 0xe8);
    uVar2 = *(uint *)(param_1 + 0xf4);
    if (uVar2 <= uVar3) goto LAB_0c33de60;
LAB_0c33dede:
    if (uVar3 <= *(uint *)(param_1 + 0xf8)) goto LAB_0c33dee6;
    uVar2 = *(uint *)(param_1 + 0xf4);
  }
  else {
LAB_0c33de60:
    if (uVar3 <= *(uint *)(param_1 + 0xf8)) {
      *(undefined1 *)(param_1 + 0x470) = 6;
      uVar2 = *(uint *)(param_1 + (uVar3 - uVar2) * 4 + 0xfc);
      uVar3 = uVar2 % 1000;
      iVar5 = (int)((ulonglong)uVar2 * 0x10624dd3 >> 0x20) << 10;
      uStack_20 = CONCAT22((short)((uint)iVar5 >> 0x10),(undefined2)uStack_20);
      uStack_1c = (undefined2)uVar3;
      FUN_0c130d20(6,0x2cb67be8,0x2cd0686c,iVar5 >> 0x10,uVar3);
      uVar3 = *(uint *)(param_1 + 0xe8);
      goto LAB_0c33dede;
    }
  }
  *(undefined1 *)(param_1 + 0x470) = 2;
  uVar3 = *(uint *)(param_1 + (uVar3 - uVar2) * 4 + 0xfc);
  uVar2 = uVar3 % 1000;
  iVar5 = (int)((ulonglong)uVar3 * 0x10624dd3 >> 0x20) << 10;
  uStack_20 = CONCAT22((short)((uint)iVar5 >> 0x10),(undefined2)uStack_20);
  uStack_1c = (undefined2)uVar2;
  FUN_0c130d20(6,0x2cb67c20,0x2cd0686c,iVar5 >> 0x10,uVar2);
LAB_0c33dee6:
  puVar6 = *(undefined4 **)(param_2 + 0x14);
  *puVar6 = uStack_20;
  *(undefined2 *)(puVar6 + 1) = uStack_1c;
  return 0;
}


