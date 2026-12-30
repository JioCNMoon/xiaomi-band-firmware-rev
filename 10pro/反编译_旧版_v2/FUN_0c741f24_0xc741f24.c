// FUN_0c741f24 @ 0xc741f24  (FUN_0c3a2658)

void FUN_0c741f24(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if ((char)param_1[0x1e] == '\t') {
    return;
  }
  uVar2 = (uint)*(byte *)((int)param_1 + 0x21);
  func_0x0c72b33c(param_1 + 2);
  if ((int)((uint)*(ushort *)((int)param_1 + 0x72) << 0x16) < 0) {
    if (uVar2 - 3 < 2) {
      func_0x0c744cd0(param_1);
    }
  }
  else {
    *(ushort *)((int)param_1 + 0x72) = *(ushort *)((int)param_1 + 0x72) | 0x200;
    if (param_1[1] == 0) {
      if (uVar2 < 5) {
        if (2 < uVar2) {
          func_0x0c744ab0(param_1 + 1,param_1,*(undefined2 *)(*param_1 + 0x26),*param_1,param_4);
        }
      }
      else if ((uVar2 + 0x12 & 0xff) < 2) {
        puVar1 = (undefined4 *)func_0x0c780c54(0x10);
        puVar1[3] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        *(short *)(puVar1 + 3) = (short)param_1[0xf];
        *(short *)((int)puVar1 + 0xe) = (short)param_1[0x1a];
        param_1[1] = (int)puVar1;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x1e) = 9;
  while (puVar1 = (undefined4 *)func_0x0c72acd0(param_1 + 3), puVar1 != (undefined4 *)0x0) {
    func_0x0c741d10(uRam2013bdbc,1,*puVar1);
    func_0x0c780c60(puVar1 + -2);
  }
  return;
}


