// FUN_0c6b6fa8 @ 0xc6b6fa8  (thumb)

void FUN_0c6b6fa8(int param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  
LAB_0c6b6fb2:
  if ((param_4 <= param_3) || (param_3 <= param_2)) {
    return;
  }
  uVar2 = *(ushort *)(param_1 + param_2 * 2);
  uVar4 = param_3;
  uVar6 = param_2;
  do {
    puVar5 = (ushort *)(param_1 + uVar4 * 2);
    do {
      if (*puVar5 < uVar2) {
        if (uVar6 < uVar4) {
          *(undefined2 *)(param_1 + uVar6 * 2) = *(undefined2 *)(param_1 + uVar4 * 2);
        }
        break;
      }
      uVar4 = uVar4 - 1 & 0xffff;
      puVar5 = puVar5 + -1;
    } while (uVar4 != uVar6);
    puVar5 = (ushort *)(param_1 + uVar6 * 2);
    uVar3 = uVar6;
    do {
      uVar6 = uVar3;
      if (uVar4 <= uVar6) {
        *(ushort *)(param_1 + uVar6 * 2) = uVar2;
        FUN_0c6b6fa8(param_1,param_2,uVar6 - 1 & 0xffff,param_4);
        param_2 = uVar6 + 1 & 0xffff;
        goto LAB_0c6b6fb2;
      }
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar3 = uVar6 + 1 & 0xffff;
    } while (uVar1 <= uVar2);
    *(ushort *)(param_1 + uVar4 * 2) = uVar1;
  } while( true );
}


