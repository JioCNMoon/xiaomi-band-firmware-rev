// FUN_0c1d9ee4 @ 0xc1d9ee4  (thumb)

undefined8
FUN_0c1d9ee4(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  
  uVar3 = param_4 + 1;
  if (((uVar3 != 0) || (uVar3 = (uint)*(ushort *)(param_3 + 6), uVar3 != 0x26)) ||
     (puVar5 = *(undefined4 **)(param_3 + 0x20), puVar5 == (undefined4 *)0x0)) {
    FUN_0c1cbe30(param_1,0x26,param_3,uVar3,param_4);
    *param_7 = 0;
    return 0x600000000;
  }
  piVar2 = (int *)*puVar5;
  if (puVar5[1] == 3) {
LAB_0c1d9fac:
    *param_7 = 1;
    return 0x300000000;
  }
  uVar3 = puVar5[3];
  if ((piVar2[1] & 0x7fffffffU) <= uVar3) {
    if ((0xfffffff4 < (uint)puVar5[1]) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    *puVar5 = 0;
    puVar5[1] = 3;
    goto LAB_0c1d9fac;
  }
  iVar4 = uVar3 + 1;
  if (*(char *)((int)piVar2 + 7) < '\0') {
    uVar1 = *(ushort *)((int)piVar2 + uVar3 * 2 + 0x10);
    if (uVar1 - 0xd800 < 0x400) {
      if (((int)(piVar2[1] & 0x7fffffffU) <= iVar4) ||
         (0x3ff < *(ushort *)((int)piVar2 + uVar3 * 2 + 0x12) - 0xdc00)) {
        puVar5[3] = iVar4;
        *param_7 = 0;
        goto LAB_0c1d9f6c;
      }
      puVar5[3] = uVar3 + 2;
      *param_7 = 0;
      puVar5 = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x14);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[2] = 0;
        puVar5[1] = 0x80000002;
        *puVar5 = 1;
        puVar5[3] = 0;
        puVar5[4] = *(undefined4 *)((int)piVar2 + uVar3 * 2 + 0x10);
        return CONCAT44(0xfffffff9,puVar5);
      }
    }
    else {
      puVar5[3] = iVar4;
      *param_7 = 0;
      if (uVar1 < 0x100) {
        uVar6 = (undefined1)uVar1;
        goto LAB_0c1d9f32;
      }
LAB_0c1d9f6c:
      puVar5 = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x12);
      if (puVar5 != (undefined4 *)0x0) {
        *(ushort *)(puVar5 + 4) = uVar1;
        puVar5[1] = 0x80000001;
        puVar5[2] = 0;
        *puVar5 = 1;
        puVar5[3] = 0;
        return CONCAT44(0xfffffff9,puVar5);
      }
    }
    FUN_0c1cfe3c(param_1);
  }
  else {
    uVar6 = *(undefined1 *)((int)piVar2 + uVar3 + 0x10);
    puVar5[3] = iVar4;
    *param_7 = 0;
LAB_0c1d9f32:
    iVar4 = FUN_0c1d45b4(param_1,1);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x10) = uVar6;
      *(undefined1 *)(iVar4 + 0x11) = 0;
      return CONCAT44(0xfffffff9,iVar4);
    }
  }
  return 0x600000000;
}


