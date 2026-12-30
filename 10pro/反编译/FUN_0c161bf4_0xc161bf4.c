// FUN_0c161bf4 @ 0xc161bf4  (thumb)

int FUN_0c161bf4(int param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if (*(char *)(param_1 * 0x18 + 0x200f76c4) == '\0') {
    func_0x0c4c83c0(0x10,0x2cccbfde);
    FUN_0c124180(0x2ccd40b8,0x769,0x2cccbff3);
  }
  FUN_0c161ac8();
  iVar3 = FUN_0c16116c(param_1,param_2);
  if ((((iVar3 == 0) && (iVar3 = FUN_0c161190(param_1,param_3), iVar3 == 0)) &&
      (iVar3 = FUN_0c1611b4(param_1,param_4,param_6), iVar3 == 0)) && (param_6 != 0)) {
    FUN_0c161210();
    iVar3 = FUN_0c161594(param_1,param_3 & 0x3f | param_2 << 6);
    func_0x0c4c8528(param_1);
    if ((iVar3 == 0) || (iVar3 == 0x11)) {
      FUN_0c174754();
      uVar7 = param_6;
      if ((0x3f < param_6) && (iVar1 = FUN_0c161248(), iVar1 == 0)) {
        func_0x0c4c7f48(param_1);
        if (param_1 == 1) {
          uVar5 = 0x1c;
        }
        else {
          uVar5 = 0x1b;
        }
        iVar1 = FUN_0c16e548(uVar5,0);
        if (iVar1 != 0xff) {
          func_0x0c4c8af0(param_1,1);
          func_0x0c4c8788(param_1);
          iVar8 = param_1 * 0x1c;
          func_0x0c4c8980(iVar8 + 0x200f767c,0);
          *(undefined4 *)(iVar8 + 0x200f7680) = 0x1010002;
          *(undefined1 *)(iVar8 + 0x200f7684) = 2;
          *(byte *)(iVar8 + 0x200f767d) = *(byte *)(iVar8 + 0x200f767d) & 0xf;
          *(int *)(iVar8 + 0x200f768c) = param_5;
          *(char *)(iVar8 + 0x200f767c) = (char)iVar1;
          *(short *)(iVar8 + 0x200f767e) = (short)(param_6 >> 2);
          *(undefined4 *)(iVar8 + 0x200f7690) = 0;
          *(undefined1 *)(iVar8 + 0x200f7686) = 0;
          *(undefined4 *)(iVar8 + 0x200f7688) = 0;
          *(undefined1 *)(iVar8 + 0x200f7685) = uVar5;
          iVar1 = FUN_0c16e3d0(iVar8 + 0x200f767c);
          if (iVar1 != 0) {
            func_0x0c4c83c0(0x12,0x2cccbfc2,0x2ccd40a1,iVar1);
            FUN_0c124180(0x2ccd408a,0x1d5,0x2cccbfbc);
          }
          func_0x0c4c8788(param_1);
          func_0x0c4c8808(param_1,4);
          uVar2 = FUN_0c161140(param_1,param_2,param_4);
          uVar7 = param_6 & 3;
          param_6 = param_6 & 0xfffffffc;
          func_0x0c4c8528(param_1);
          func_0x0c4c8910(param_1,param_6);
          uVar6 = *(uint *)(param_1 * 4 + 0x200f76b8);
          if ((uVar6 & 0x20) == 0) {
            if ((int)(uVar6 << 0x1b) < 0) {
              uVar4 = 0x6b;
            }
            else if ((int)(uVar6 << 0x1c) < 0) {
              uVar4 = 0xbb;
            }
            else if ((int)(uVar6 << 0x1d) < 0) {
              uVar4 = 0x3b;
            }
            else if ((int)(uVar6 << 0x1e) < 0) {
              uVar4 = 0xb;
            }
            else {
              uVar4 = 3;
            }
          }
          else {
            uVar4 = 0xeb;
          }
          func_0x0c4c9228(param_1,uVar4,uVar2);
          param_5 = param_5 + param_6;
          FUN_0c161270(param_1);
          func_0x0c4c8788(param_1);
          param_4 = param_4 + param_6;
          func_0x0c4c8808(param_1,1);
        }
      }
      FUN_0c1747b0();
      if (uVar7 != 0) {
        iVar1 = FUN_0c161140(param_1,param_2,param_4);
        func_0x0c4c8db0(param_5,iVar1 + 0x30000000,uVar7);
      }
    }
    return iVar3;
  }
  return iVar3;
}


