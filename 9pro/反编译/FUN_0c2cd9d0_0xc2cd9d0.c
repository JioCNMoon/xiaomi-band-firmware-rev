//  @ 0xc2cd9d0  (thumb)

void FUN_0c2cd9d0(uint *param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  ushort auStack_1bc [2];
  uint uStack_1b8;
  undefined2 auStack_1b4 [2];
  short *psStack_1b0;
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined1 auStack_160 [332];
  
  func_0x0c4349c0(auStack_1b4,0,0x4c);
  func_0x0c4349c0(&uStack_168,0,0x150);
  uVar3 = *param_1;
  uVar1 = (ushort)param_1[2];
  uStack_1b8 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
  auStack_1bc[0] = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
  psVar2 = (short *)func_0x0c07110c(1,uVar1 + 8);
  func_0x0c4349f0(psVar2 + 1,&uStack_1b8,4);
  func_0x0c4349f0(psVar2 + 3,auStack_1bc,2);
  if ((short)param_1[2] != 0) {
    func_0x0c4349f0(psVar2 + 4,param_1[1]);
  }
  *psVar2 = (short)param_1[2] + 6;
  FUN_0c2cd938(1,psVar2 + 1);
  uVar3 = param_1[3];
  if (uVar3 != 1) {
    switch(uVar3) {
    case 2:
      uVar3 = 7;
      break;
    default:
      uVar3 = 0;
      break;
    case 4:
      uVar3 = 0x11;
      break;
    case 5:
      uVar3 = 0x13;
      break;
    case 6:
      uVar3 = 0xf;
    }
  }
  uStack_167 = (undefined1)uVar3;
  uStack_168 = 5;
  uStack_166 = 7;
  auStack_1b4[0] = 1;
  psStack_1b0 = psVar2;
  func_0x0c4349f0(auStack_160,auStack_1b4,0x4c);
  func_0x0c44f53e(&uStack_168);
  if (param_1[1] != 0) {
    func_0x0c070790();
    param_1[1] = 0;
  }
  func_0x0c070790(param_1);
  func_0x0c070790(psVar2);
  return;
}


