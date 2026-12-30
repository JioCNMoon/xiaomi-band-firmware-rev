// FUN_0c3308dc @ 0xc3308dc  (thumb)

void FUN_0c3308dc(undefined4 param_1,undefined4 param_2,uint param_3,undefined2 *param_4,
                 short param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0c3272b0();
  iVar1 = (int)uVar6;
  if (iVar1 != 0) {
    for (puVar5 = *(ushort **)(iVar1 + 8); puVar5 != (ushort *)0x0;
        puVar5 = *(ushort **)(puVar5 + -2)) {
      if (*puVar5 == param_3) {
        uVar2 = FUN_0c32ec50(puVar5);
        goto LAB_0c33091c;
      }
    }
    while (puVar5 = (ushort *)FUN_0c32732c(iVar1,puVar5,2), puVar5 != (ushort *)0x0) {
      if (param_3 == puVar5[2]) {
        if ((int)((uint)puVar5[1] << 0x1c) < 0) {
          iVar4 = FUN_0c06674e((int)puVar5 + 7,0x2c6f7ffc,0xc);
          if (iVar4 != 0) {
            return;
          }
          iVar4 = FUN_0c06674e((int)puVar5 + 0x15,0x2c6f800a,2);
          if (iVar4 != 0) {
            return;
          }
          uVar2 = (uint)*(ushort *)((int)puVar5 + 0x13);
        }
        else {
          uVar2 = (uint)*(ushort *)((int)puVar5 + 7);
        }
LAB_0c33091c:
        if (uVar2 != 0x2a05) {
          return;
        }
        if (param_5 != 4) {
          return;
        }
        uVar3 = FUN_0c3272d4((int)((ulonglong)uVar6 >> 0x20));
        FUN_0c32a884(iVar1,uVar3,0xc3,*param_4,param_4[1]);
        return;
      }
      if (param_3 < puVar5[2]) {
        return;
      }
    }
  }
  return;
}


