// FUN_0c3412f4 @ 0xc3412f4  (thumb)

undefined4 FUN_0c3412f4(int param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  
  FUN_0c14a3fc(param_1 + 0x60);
  FUN_0c135d0c();
  uVar1 = *param_2;
  uVar5 = (uint)uVar1;
  *(uint *)(param_1 + 0xec) = uVar5;
  if (uVar5 == 2) {
    FUN_0c130d20(6,0x2cb69510,0x2cd07f0c,0x24c);
    uVar1 = param_2[5];
    *(undefined1 *)(param_1 + 0x480) = 5;
    *(uint *)(param_1 + 0x400) = (uint)uVar1;
    *(undefined4 *)(param_1 + 0xe8) = 0xc;
    return 0;
  }
  if (uVar5 != 1) {
    FUN_0c130d20(3,0x2cb6964c,0x2cd07f0c,0x281,*param_2);
    return 0;
  }
  uVar2 = **(undefined4 **)(param_2 + 0x14);
  uVar7 = *(undefined2 *)(*(undefined4 **)(param_2 + 0x14) + 1);
  *(int *)(param_1 + 0xe8) = (int)(short)uVar2;
  uVar5 = (uint)param_2[10];
  *(ushort *)(param_1 + 0x3fa) = param_2[10];
  FUN_0c130d20(6,0x2cb69540,0x2cd07f0c,599,(int)(short)uVar2,uVar5,uVar2,uVar7);
  uVar6 = *(uint *)(param_1 + 0xe8);
  if (*(uint *)(param_1 + 0xf0) < uVar6) {
    FUN_0c130d20(3,0x2cb6957c,0x2cd07f0c,0x25c,uVar6,uVar5,uVar2,uVar7);
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0xf4);
  if (uVar6 < uVar5) {
    *(char *)(param_1 + 0x480) = (char)uVar1;
    uVar5 = *(uint *)(*(int *)(param_1 + 0x5b4) + uVar6 * 0x20 + 0xc);
    iVar4 = (int)((ulonglong)uVar5 * 0x10624dd3 >> 0x20) << 10;
    uVar2 = CONCAT22((short)(uVar5 / 1000000),(short)uVar2);
    uVar7 = (undefined2)((uint)iVar4 >> 0x10);
    FUN_0c130d20(6,0x2cb695ac,0x2cd07f0c,0x268,uVar5 / 1000000,iVar4 >> 0x10);
    uVar6 = *(uint *)(param_1 + 0xe8);
    uVar5 = *(uint *)(param_1 + 0xf4);
    if (uVar5 <= uVar6) goto LAB_0c34137a;
LAB_0c341442:
    if (uVar6 <= *(uint *)(param_1 + 0xf8)) goto LAB_0c3413c2;
    uVar5 = *(uint *)(param_1 + 0xf4);
  }
  else {
LAB_0c34137a:
    if (uVar6 <= *(uint *)(param_1 + 0xf8)) {
      *(undefined1 *)(param_1 + 0x480) = 6;
      uVar5 = *(uint *)(param_1 + (uVar6 - uVar5) * 4 + 0xfc);
      uVar6 = uVar5 % 1000;
      iVar4 = (int)((ulonglong)uVar5 * 0x10624dd3 >> 0x20) << 10;
      uVar2 = CONCAT22((short)((uint)iVar4 >> 0x10),(short)uVar2);
      uVar7 = (undefined2)uVar6;
      FUN_0c130d20(6,0x2cb695e0,0x2cd07f0c,0x272,iVar4 >> 0x10,uVar6);
      uVar6 = *(uint *)(param_1 + 0xe8);
      goto LAB_0c341442;
    }
  }
  *(undefined1 *)(param_1 + 0x480) = 2;
  uVar6 = *(uint *)(param_1 + (uVar6 - uVar5) * 4 + 0xfc);
  uVar5 = uVar6 % 1000;
  iVar4 = (int)((ulonglong)uVar6 * 0x10624dd3 >> 0x20) << 10;
  uVar2 = CONCAT22((short)((uint)iVar4 >> 0x10),(short)uVar2);
  uVar7 = (undefined2)uVar5;
  FUN_0c130d20(6,0x2cb69618,0x2cd07f0c,0x27c,iVar4 >> 0x10,uVar5);
LAB_0c3413c2:
  puVar3 = *(undefined4 **)(param_2 + 0x14);
  *puVar3 = uVar2;
  *(undefined2 *)(puVar3 + 1) = uVar7;
  return 0;
}


