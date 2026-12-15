// FUN_0c6f45d8 @ 0xc6f45d8  (thumb)

void FUN_0c6f45d8(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r4;
  undefined4 *puVar11;
  int iVar12;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (iRam20109af8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc771ac,0x2cc0608c,0x2cdd4eb0);
  }
  else {
    puVar11 = (undefined4 *)param_1[3];
    if (puVar11 != (undefined4 *)0x0) {
      (**(code **)(iRam20109af8 + 0x3c))
                (iRam20109af8,*(code **)(iRam20109af8 + 0x3c),*puVar11,puVar11[1],puVar11[2]);
      (**(code **)(iRam20109af8 + 0x44))
                (iRam20109af8,*(code **)(iRam20109af8 + 0x44),*puVar11,puVar11[1],puVar11[2]);
      func_0x0c597748(*(undefined4 *)(*param_1 + 4));
      if (((puRam20109af0 != (undefined4 *)0x0) &&
          (iVar3 = (*(code *)*puRam20109af0)(), iVar2 = iRam20109bc0, iVar3 != 0)) &&
         (iRam20109bc0 != 0)) {
        iVar3 = iRam20109bc0 + 0x144;
        *(undefined4 *)(iRam20109bc0 + 0x540) = 0;
        func_0x0c595e00(iVar3,0,0x3fc);
        if (*(int *)(iVar2 + 0xa4) != 0) {
          func_0x0c5972e8();
        }
        func_0x0c596ba8(iVar2 + 0xa8,0);
        uVar9 = uRam20116bb4;
        if (-1 < (int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1f)) {
          *(ushort *)(iVar2 + 0xd8) = *(ushort *)(iVar2 + 0xd8) & 0xfe00 | 0x100;
          if (uVar9 == 0) {
            uVar9 = func_0x0c596978(&UNK_0c886b91);
            uRam20116bb4 = uVar9;
          }
          func_0x0c596d90(iVar2,uVar9 & 0xffff,0);
          func_0x0c5961c0(iVar2,0xc);
        }
        if (*(char *)(iVar2 + 0xd8) == '\0') {
          FUN_0c8875e0(iVar2);
        }
        else if (*(char *)(iVar2 + 0xd8) == '\x01') {
          if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1f)) {
            uVar9 = (uint)*(byte *)(iVar2 + 0x13d);
            *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 1;
            if ((int)(uVar9 << 0x1d) < 0) {
              func_0x0c5966b0(iVar2,&UNK_0c88b401);
              uVar9 = (uint)*(byte *)(iVar2 + 0x13d);
            }
            if ((int)(uVar9 << 0x1e) < 0) {
              func_0x0c5966b0(iVar2,&UNK_0c88b37d);
            }
            *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xd8;
            *(undefined4 *)(iVar2 + 0x134) = 0;
            *(undefined4 *)(iVar2 + 0x138) = 0;
            *(undefined1 *)(iVar2 + 0x122) = 0;
            *(undefined4 *)(iVar2 + 0xd0) = 0;
            func_0x0c5964b8(iVar2,0x300);
            *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) & 0xfe;
          }
          iVar3 = *(int *)(iVar2 + 0xdc);
          if ((iVar3 != 0) && (uVar1 = *(ushort *)(iVar2 + 0xe0), uVar1 != 0)) {
            iVar12 = 0;
            *(undefined4 *)(iVar2 + 0xdc) = 0;
            *(undefined2 *)(iVar2 + 0xe0) = 0;
            do {
              if (*(int *)(iVar3 + 0xc + iVar12 * 4) != 0) {
                func_0x0c597748();
              }
              iVar12 = iVar12 + 6;
            } while ((uint)uVar1 * 6 - iVar12 != 0);
            func_0x0c596b38(iVar3);
          }
          iVar12 = 0;
          *(undefined4 *)(iVar2 + 0xb4) = 0;
          *(undefined4 *)(iVar2 + 0xb8) = 0;
          iVar3 = (**(code **)(iVar2 + 0x90))(iVar2,*(undefined4 *)(iVar2 + 0x7c));
          if (0 < iVar3) {
            *(int *)(iVar2 + 0xbc) = iVar3;
            if (*(int *)(iVar2 + 0x10c) <= iVar3) {
              iVar3 = *(int *)(iVar2 + 0x10c);
            }
            if (iVar3 < 1) {
              iVar10 = *(int *)(iVar2 + 0xb8) + -1;
            }
            else {
              do {
                FUN_0c888490(iVar2,iVar12,1);
                iVar10 = *(int *)(iVar2 + 0xb8);
                iVar12 = iVar12 + 1;
                *(int *)(iVar2 + 0xb8) = iVar10 + 1;
              } while (iVar3 != iVar12);
            }
            *(int *)(iVar2 + 0xb8) = iVar10;
            if (*(short *)(iVar2 + 0xe0) != 0) {
              *(uint *)(iVar2 + 0x128) = (uint)*(ushort *)(iVar2 + 0xee);
              *(undefined4 *)(iVar2 + 0x124) = 0x80;
              *(undefined4 *)(iVar2 + 0x134) = 0;
              *(undefined4 *)(iVar2 + 0x138) = 0;
              *(undefined1 *)(iVar2 + 0x122) = 0;
              FUN_0c889490(iVar2,1);
              func_0x0c5974f0(iVar2);
              iVar12 = *(int *)(iVar2 + 0xdc) + *(char *)(iVar2 + 0x122) * 0x18;
              uVar5 = func_0x0c597298(*(undefined4 *)(iVar12 + 0xc));
              iVar3 = func_0x0c596100(uVar5,0,0x10);
              iVar12 = func_0x0c596100(*(undefined4 *)(iVar12 + 0xc),0,9);
              *(int *)(iVar2 + 0x548) = iVar3 + iVar12;
            }
            *(byte *)(iVar2 + 0xd9) = *(byte *)(iVar2 + 0xd9) | 2;
          }
        }
        if ((*(int *)(iVar2 + 0xbc) != 0) && (*(int *)(iVar2 + 0x540) == 0)) {
          FUN_0c887524(iVar2);
        }
        uVar9 = (uint)*(byte *)(iVar2 + 0x3c);
        if (uVar9 == 1) {
          return;
        }
        uVar4 = func_0x0c596fa0(iVar2);
        uVar8 = *(uint *)(iVar2 + 0xbc);
        if ((uVar8 != 0) && (uVar8 = *(uint *)(iVar2 + 0x540), uVar8 == 0)) {
          uVar8 = FUN_0c887524(iVar2);
        }
        if (uVar8 <= uVar4) {
          *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0xfe;
          return;
        }
        *(uint *)(iVar2 + 0x50) = uVar4;
        *(uint *)(iVar2 + 0x54) = uVar8;
        *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
        if ((*(char *)(iVar2 + 0x3c) == '\x02') && (*(int *)(iVar2 + 0x44) == 0)) {
          uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar2,0,uVar9,unaff_r4,unaff_r7,in_lr);
          *(undefined4 *)(iVar2 + 0x44) = uVar5;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(iVar2);
        return;
      }
      if (cRam20109b02 == '\0') {
        uVar9 = 0x140000;
      }
      else {
        uVar9 = 0x140002;
      }
      uVar5 = 1;
      uVar4 = uVar9;
      FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,uVar9,1);
      if (cRam20116ec0 != '\0') {
        FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar5);
        return;
      }
      cRam20116ec0 = 1;
      if ((uVar9 & 0xffff) == 0xffff) {
        puVar6 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
        if (puVar6 != (uint *)0x0) {
          do {
            puVar7 = (uint *)func_0x0c597628(0x200eb280,puVar6);
            uVar4 = *puVar6;
            if ((uVar4 ^ uVar9) < 0x10000) {
              uVar8 = puVar6[0x69];
              FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar8);
              if ((int)puVar6[0x69] < 0) {
                FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar8);
              }
              else {
                FUN_0c8fb608();
                puVar6[0x69] = 0xffffffff;
                *(byte *)(puVar6 + 0x6a) = (byte)puVar6[0x6a] & 0xfd;
              }
              FUN_0c8a6c44(puVar6);
              *(undefined2 *)(puVar6 + 0x68) = 1;
              if (-1 < (int)((uint)*(byte *)((int)puVar6 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
              FUN_0c8a8044();
            }
            puVar6 = puVar7;
            if (puVar7 == (uint *)0x0) break;
          } while( true );
        }
        puVar6 = (uint *)func_0x0c597308(0x200eb268);
        while (puVar6 != (uint *)0x0) {
          while( true ) {
            puVar7 = (uint *)func_0x0c597628(0x200eb268,puVar6);
            uVar4 = *puVar6;
            if ((uVar4 ^ uVar9) < 0x10000) break;
            puVar6 = puVar7;
            if (puVar7 == (uint *)0x0) goto LAB_0c8a8646;
          }
          uVar8 = puVar6[0x69];
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar8);
          if ((int)puVar6[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar8);
          }
          else {
            FUN_0c8fb608();
            puVar6[0x69] = 0xffffffff;
            *(byte *)(puVar6 + 0x6a) = (byte)puVar6[0x6a] & 0xfd;
          }
          FUN_0c8a6c44(puVar6);
          *(undefined2 *)(puVar6 + 0x68) = 1;
          FUN_0c8a7f20(puVar6);
          puVar6 = puVar7;
        }
        goto LAB_0c8a8646;
      }
      puVar6 = (uint *)func_0x0c597308(0x200eb280);
      while (puVar6 != (uint *)0x0) {
        if (uVar9 == *puVar6) {
          uVar4 = puVar6[0x69];
          uVar8 = *puVar6;
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar8,uVar4);
          if ((int)puVar6[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar8,uVar4);
          }
          else {
            FUN_0c8fb608();
            puVar6[0x69] = 0xffffffff;
            *(byte *)(puVar6 + 0x6a) = (byte)puVar6[0x6a] & 0xfd;
          }
          FUN_0c8a6c44(puVar6);
          *(undefined2 *)(puVar6 + 0x68) = 1;
          if ((int)((uint)*(byte *)((int)puVar6 + 0x3a) << 0x1e) < 0) {
            FUN_0c8a8044(puVar6);
          }
          else {
            FUN_0c8a8174(puVar6,1);
          }
          goto LAB_0c8a85d2;
        }
        puVar6 = (uint *)func_0x0c597628(0x200eb280);
      }
      FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar5);
LAB_0c8a85d2:
      puVar6 = (uint *)func_0x0c597308(0x200eb268);
      do {
        if (puVar6 == (uint *)0x0) {
          FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
          if (pcRam20116ed0 != (code *)0x0) {
            (*pcRam20116ed0)(2);
            uRam20116f08 = 0;
          }
          cRam20116ec0 = 0;
          return;
        }
        if (uVar9 == *puVar6) {
          uVar4 = puVar6[0x69];
          uVar9 = *puVar6;
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar9,uVar4);
          if ((int)puVar6[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar9,uVar4);
          }
          else {
            FUN_0c8fb608();
            puVar6[0x69] = 0xffffffff;
            *(byte *)(puVar6 + 0x6a) = (byte)puVar6[0x6a] & 0xfd;
          }
          FUN_0c8a6c44(puVar6);
          *(undefined2 *)(puVar6 + 0x68) = 1;
          FUN_0c8a7f20(puVar6);
          goto LAB_0c8a8646;
        }
        puVar6 = (uint *)func_0x0c597628(0x200eb268);
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd4eb0,0x2ccabcf4);
  }
  return;
LAB_0c8a8766:
  FUN_0c8a8174(puVar6,1);
  puVar6 = puVar7;
  goto joined_r0x0c8a866a;
}


