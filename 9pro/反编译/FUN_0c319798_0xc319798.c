// FUN_0c319798 @ 0xc319798  (thumb)

void FUN_0c319798(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x18);
  uVar5 = (uint)bVar1;
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
LAB_0c3197e2:
    FUN_0c316e68(param_1,&UNK_0c39c6d7,0);
    uVar5 = 7;
    do {
      puVar2 = (undefined4 *)FUN_0c316ef8(uVar5,5);
      if ((puVar2 != (undefined4 *)0x0) && ((int)((uint)*(byte *)((int)puVar2 + 7) << 0x1f) < 0)) {
        *(byte *)((int)puVar2 + 7) = *(byte *)((int)puVar2 + 7) & 0xfe;
        puVar3 = (undefined4 *)FUN_0c071170(8);
        func_0x0c4349c0(puVar3,0,8);
        uVar4 = *(undefined4 *)(param_1 + 8);
        *(short *)(puVar3 + 1) = (short)uVar5;
        *puVar3 = uVar4;
        *(byte *)((int)puVar3 + 6) =
             (byte)((int)(uint)*(byte *)(param_1 + (uVar5 >> 3) + 0x1d) >> (uVar5 & 7)) & 1;
        (*(code *)*puVar2)(0xb,puVar3);
        return;
      }
      uVar5 = uVar5 + 1 & 0xffff;
    } while (uVar5 != 0x40);
  }
  else {
    if ((int)(uVar5 << 0x1e) < 0) {
      return;
    }
    if ((int)(uVar5 << 0x1f) < 0) {
      if ((((param_2 != 4) || (-1 < (int)(uVar5 << 0x1d))) ||
          (*(byte *)(param_1 + 0x18) = bVar1 & 0xfb, (bVar1 & 0x60) != 0)) ||
         (-1 < *(char *)(param_1 + 0x19))) goto LAB_0c3197e2;
      uVar4 = 3;
    }
    else {
      uVar4 = 2;
      *(byte *)(param_1 + 0x18) = bVar1 | 1;
    }
    FUN_0c319752(param_1,uVar4);
  }
  return;
}


