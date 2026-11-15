// FUN_0c75bf20 @ 0xc75bf20  (FUN_0c3a2658)

void FUN_0c75bf20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (param_3 == 0) {
    puVar3 = puRam2013c2fc;
    if (puRam2013c2fc != (undefined4 *)0x0) {
LAB_0c75bf60:
      func_0x0c77c9a0(*puVar3,param_2);
    }
  }
  else {
    puVar3 = puRam2013c2f4;
    if (puRam2013c2f4 != (undefined4 *)0x0) {
      do {
        uVar2 = (uint)*(byte *)(puVar3 + 1);
        if ((-1 < (int)(uVar2 << 0x1f)) && ((int)(puVar3[2] << 0x1f) < 0)) {
          if (uVar2 < 3) {
            iVar1 = func_0x0c130b48(param_3,puVar3[3],6);
            if (iVar1 == 0) goto LAB_0c75bf60;
          }
          else {
            iVar1 = func_0x0c754bf4(param_3,puVar3[3],puVar3[2] << 0x1f,uVar2,param_4);
            if (iVar1 != 0) goto LAB_0c75bf60;
          }
        }
        puVar3 = (undefined4 *)puVar3[-2];
      } while (puVar3 != (undefined4 *)0x0);
    }
  }
  func_0x0c780c60(param_3);
  return;
}


