/* h9l @ 0xc16410c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h9l(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_stack_0000000c;
  int in_stack_0000001c;
  uint in_stack_00000020;
  
  do {
    func_0x0c4c8414(0x44,_DAT_0c164144,param_3,param_4);
    param_4 = unaff_r7;
    param_3 = unaff_r8;
LAB_0c16403c:
    do {
      *(int *)(unaff_r4 + 8) = unaff_r10;
      do {
        *unaff_r4 = unaff_r5 == 0;
        if (param_4 == 0) {
          uVar4 = unaff_r4[3] - 2 & 0xff;
          if (uVar4 < 10) {
            uVar4 = 0x2afU >> uVar4 & 1;
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 0;
        }
        uVar5 = *(uint *)(unaff_r4 + 0x14);
        (**(code **)(unaff_r4 + 0x9c))(unaff_r6,uVar5 >> 1);
        if ((uVar4 != 0) && ((code *)*puRam0c164138 != (code *)0x0)) {
          (*(code *)*puRam0c164138)(unaff_r6,uVar5 >> 1,unaff_r4 + 0x18);
        }
        if (unaff_r4[1] != 0) {
          func_0x0c4c8414(0x43,uRam0c16413c,param_3,param_4);
        }
        do {
          func_0x0c163720();
          do {
            unaff_r9 = unaff_r9 + 1;
            if (unaff_r9 == 10) {
              while( true ) {
                func_0x0c15faa0(&stack0x0000001c,0,0xffffffff);
                in_stack_0000000c = in_stack_00000020;
                if (in_stack_0000001c == 8) break;
                func_0x0c4c8414(0x42,uRam0c16414c,uRam0c164148);
              }
              unaff_r9 = 0;
              unaff_r11 = 1;
            }
          } while ((unaff_r11 << (unaff_r9 & 0xff) & in_stack_0000000c) == 0);
          param_3 = (unaff_r9 << 0x18) >> 0x19;
          param_4 = unaff_r9 & 1;
          unaff_r4 = (byte *)func_0x0c163488(param_3,param_4);
          func_0x0c163710();
        } while ((*(int *)(unaff_r4 + 0x9c) == 0) || (-1 < (int)((uint)unaff_r4[2] << 0x1d)));
        func_0x0c4c886c();
        bVar2 = unaff_r4[1];
        unaff_r4[1] = 0;
        func_0x0c4c8c04();
        *(byte *)(iRam0c16412c + param_3 * 2 + param_4) = bVar2 - 1;
        if ((byte)(bVar2 - 1) != '\0') {
          func_0x0c4c8414(0x43,uRam0c164130,param_3,param_4);
        }
        unaff_r5 = (uint)*unaff_r4;
        iVar1 = func_0x0c163f28(param_3,param_4);
        uVar4 = iVar1 - *(int *)(unaff_r4 + 0x10);
        if (*(uint *)(unaff_r4 + 0x14) < uVar4) {
          func_0x0c4c8414(0x43,uRam0c164134,param_3,param_4);
        }
        uVar5 = *(uint *)(unaff_r4 + 0x14);
        unaff_r6 = *(int *)(unaff_r4 + 0x10);
        if ((unaff_r4[0x2d] == 0) || (unaff_r4[0x24] < 2)) {
          if (uVar4 < uVar5 >> 1) {
            unaff_r5 = 1;
          }
          else if ((uVar4 < uVar5) || (unaff_r5 == 0)) goto code_r0x0c164002;
          unaff_r6 = unaff_r6 + (uVar5 >> 1);
        }
        else {
          uVar3 = uVar5 / unaff_r4[0x24];
          if (uVar5 < uVar4) {
            if (unaff_r5 != 0) goto code_r0x0c16400a;
          }
          else if (uVar4 - uVar3 * (uVar4 / uVar3) < uVar3 >> 1) {
            unaff_r5 = 1;
code_r0x0c16400a:
            unaff_r6 = unaff_r6 + (uVar3 >> 1);
            goto code_r0x0c16400e;
          }
code_r0x0c164002:
          unaff_r5 = 0;
        }
code_r0x0c16400e:
        bVar2 = unaff_r4[0xd];
      } while (bVar2 == 0);
      unaff_r10 = func_0x0c4c902c();
      if (*unaff_r4 == unaff_r5) {
        if ((uint)(unaff_r10 - *(int *)(unaff_r4 + 8)) < (uint)(*(int *)(unaff_r4 + 4) << 1)) {
          bVar2 = 0;
        }
        else {
          bVar2 = 1;
        }
      }
      if (unaff_r4[0xc] != 0) {
        unaff_r4[0xc] = 0;
        goto LAB_0c16403c;
      }
    } while (bVar2 == 0);
    func_0x0c4c9294();
    func_0x0c4c9294();
    unaff_r7 = param_4;
    unaff_r8 = param_3;
  } while( true );
}

