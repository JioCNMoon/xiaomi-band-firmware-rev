// FUN_0c33d054 @ 0xc33d054  (thumb)

void FUN_0c33d054(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStack_19 [5];
  
  FUN_0c130d20(6,0x2cb67470,0x2cd06534,param_2);
  switch(param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x3f8) = 0;
    FUN_0c33d46c(param_1,6,1);
    break;
  case 1:
    uVar2 = *(uint *)(param_1 + 0x430);
    *(undefined1 *)(param_1 + 0x3f8) = 1;
    if (0xa8c < uVar2) goto code_r0x0c33d08e;
    goto LAB_0c33d118;
  case 2:
    uVar1 = 2;
    goto code_r0x0c33d07e;
  case 3:
    *(undefined1 *)(param_1 + 0x3f8) = 3;
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x3f8) = 4;
    break;
  case 5:
    uVar2 = *(uint *)(param_1 + 0x430);
    *(undefined1 *)(param_1 + 0x3f8) = 5;
    if (uVar2 < 0xa8d) {
      if (uVar2 < 0x898) {
        uVar2 = 2200000000;
        *(undefined4 *)(param_1 + 0x430) = 0x898;
      }
      else {
        uVar2 = uVar2 * 1000000;
      }
    }
    else {
      uVar2 = 2700000000;
      *(undefined4 *)(param_1 + 0x430) = 0xa8c;
    }
    uVar2 = (int)(uVar2 / *(uint *)(param_1 + 0x43c) - 1000000) / 0xb40;
    auStack_19[0] = (undefined1)uVar2;
    *(undefined1 *)(param_1 + 0x425) = auStack_19[0];
    FUN_0c130d20(6,0x2cb67124,0x2cd0654c,1,uVar2 & 0xff);
    FUN_0c33d31c(param_1,0x79,1,auStack_19);
    FUN_0c33d46c(param_1,6,1,0);
    FUN_0c33d46c(param_1,0x18,0xf0);
    break;
  case 6:
    uVar1 = 6;
code_r0x0c33d07e:
    uVar2 = *(uint *)(param_1 + 0x430);
    *(undefined1 *)(param_1 + 0x3f8) = uVar1;
    if (uVar2 < 0xa8d) {
LAB_0c33d118:
      if (uVar2 < 0x898) {
        uVar2 = 2200000000;
        *(undefined4 *)(param_1 + 0x430) = 0x898;
      }
      else {
        uVar2 = uVar2 * 1000000;
      }
    }
    else {
code_r0x0c33d08e:
      uVar2 = 2700000000;
      *(undefined4 *)(param_1 + 0x430) = 0xa8c;
    }
    uVar2 = (int)(uVar2 / *(uint *)(param_1 + 0x43c) - 1000000) / 0xb40;
    auStack_19[0] = (undefined1)uVar2;
    *(undefined1 *)(param_1 + 0x425) = auStack_19[0];
    FUN_0c130d20(6,0x2cb67124,0x2cd0654c,1,uVar2 & 0xff);
    FUN_0c33d31c(param_1,0x79,1,auStack_19);
    break;
  default:
    FUN_0c130d20(3,0x2cb67290,0x2cd06534,param_2);
  }
  auStack_19[0] = 0;
  FUN_0c33d3c8(param_1,2,1,auStack_19);
  return;
}


