/* EH @ 0xc1640fc */

void EH(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uStack00000000;
  uint uStack00000004;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_0000001c;
  uint in_stack_00000020;
  
  do {
    uStack00000004 = in_stack_00000010 / param_1;
    uStack00000000 = in_stack_00000014;
    func_0x0c4c8414(0x44,uRam0c164144,unaff_r8,unaff_r7);
code_r0x0c16403c:
    do {
      *(int *)(unaff_r4 + 8) = unaff_r10;
      do {
        *unaff_r4 = unaff_r5 == 0;
        if (unaff_r7 == 0) {
          uVar3 = unaff_r4[3] - 2 & 0xff;
          if (uVar3 < 10) {
            uVar3 = 0x2afU >> uVar3 & 1;
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0;
        }
        uVar4 = *(uint *)(unaff_r4 + 0x14);
        (**(code **)(unaff_r4 + 0x9c))(unaff_r6,uVar4 >> 1);
        if ((uVar3 != 0) && ((code *)*puRam0c164138 != (code *)0x0)) {
          (*(code *)*puRam0c164138)(unaff_r6,uVar4 >> 1,unaff_r4 + 0x18);
        }
        if (unaff_r4[1] != 0) {
          uStack00000000 = (uint)unaff_r4[1];
          func_0x0c4c8414(0x43,uRam0c16413c,unaff_r8,unaff_r7);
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
          unaff_r8 = (unaff_r9 << 0x18) >> 0x19;
          unaff_r7 = unaff_r9 & 1;
          unaff_r4 = (byte *)func_0x0c163488(unaff_r8,unaff_r7);
          func_0x0c163710();
        } while ((*(int *)(unaff_r4 + 0x9c) == 0) || (-1 < (int)((uint)unaff_r4[2] << 0x1d)));
        func_0x0c4c886c();
        bVar1 = unaff_r4[1];
        unaff_r4[1] = 0;
        func_0x0c4c8c04();
        bVar1 = bVar1 - 1;
        *(byte *)(iRam0c16412c + unaff_r8 * 2 + unaff_r7) = bVar1;
        if (bVar1 != 0) {
          uStack00000000 = (uint)bVar1;
          func_0x0c4c8414(0x43,uRam0c164130,unaff_r8,unaff_r7);
        }
        unaff_r5 = (uint)*unaff_r4;
        uVar3 = func_0x0c163f28(unaff_r8,unaff_r7);
        uVar4 = uVar3 - *(int *)(unaff_r4 + 0x10);
        if (*(uint *)(unaff_r4 + 0x14) < uVar4) {
          uStack00000000 = uVar3;
          func_0x0c4c8414(0x43,uRam0c164134,unaff_r8,unaff_r7);
        }
        uVar3 = *(uint *)(unaff_r4 + 0x14);
        unaff_r6 = *(int *)(unaff_r4 + 0x10);
        if ((unaff_r4[0x2d] == 0) || (unaff_r4[0x24] < 2)) {
          if (uVar4 < uVar3 >> 1) {
            unaff_r5 = 1;
          }
          else if ((uVar4 < uVar3) || (unaff_r5 == 0)) goto code_r0x0c164002;
          unaff_r6 = unaff_r6 + (uVar3 >> 1);
        }
        else {
          uVar2 = uVar3 / unaff_r4[0x24];
          if (uVar3 < uVar4) {
            if (unaff_r5 != 0) goto code_r0x0c16400a;
          }
          else if (uVar4 - uVar2 * (uVar4 / uVar2) < uVar2 >> 1) {
            unaff_r5 = 1;
code_r0x0c16400a:
            unaff_r6 = unaff_r6 + (uVar2 >> 1);
            goto code_r0x0c16400e;
          }
code_r0x0c164002:
          unaff_r5 = 0;
        }
code_r0x0c16400e:
        bVar1 = unaff_r4[0xd];
      } while (bVar1 == 0);
      unaff_r10 = func_0x0c4c902c();
      if (*unaff_r4 == unaff_r5) {
        if ((uint)(unaff_r10 - *(int *)(unaff_r4 + 8)) < (uint)(*(int *)(unaff_r4 + 4) << 1)) {
          bVar1 = 0;
        }
        else {
          bVar1 = 1;
        }
      }
      if (unaff_r4[0xc] != 0) {
        unaff_r4[0xc] = 0;
        goto code_r0x0c16403c;
      }
    } while (bVar1 == 0);
    iVar5 = *(int *)(unaff_r4 + 8);
    uVar3 = func_0x0c4c9294();
    in_stack_00000014 =
         (uint)((ulonglong)(uint)((unaff_r10 - iVar5) * 10) /
               ((ulonglong)(uVar3 >> 2) / (ulonglong)uRam0c164140));
    in_stack_00000010 = *(int *)(unaff_r4 + 4) * 10;
    uVar3 = func_0x0c4c9294();
    param_1 = (uVar3 >> 2) / uRam0c164140;
  } while( true );
}

