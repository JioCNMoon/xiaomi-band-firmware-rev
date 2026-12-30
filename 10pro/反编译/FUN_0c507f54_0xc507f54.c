// FUN_0c507f54 @ 0xc507f54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c507f54(int *param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  puVar2 = _FUN_0c508170;
  FUN_0c130d20(6,_FUN_0c50817c,0x2cbc0b24,0x2cd2c448,*_FUN_0c508170);
  uVar5 = uRam201175cc;
  if (*param_1 == 0x1d0002) {
    if (uRam201175cc != 0) {
      uVar4 = FUN_0c125c38(0x2cbc0b14);
      FUN_0c40a950(uVar5,uVar4);
    }
    if (puRam201175d4 != (undefined4 *)0x0) {
      FUN_0c130d20(6,_FUN_0c508190,0x2cbc0b24,0x2cd2c448,uRam20117556);
      uVar5 = (uint)uRam20117556;
      if (uVar5 == 0) {
        if (*puVar2 == 0) {
          FUN_0c506e50(*puRam201175d4,1);
          FUN_0c506efc(puRam201175d4[7],1);
        }
        else {
          func_0x0c4c8a30();
          puVar1 = puRam201175d4;
          if (puRam201175d4 != (undefined4 *)0x0) {
            puRam201175d4[1] = 0;
            puVar1[2] = 0;
            iVar3 = iRam201175c8;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            puVar1[6] = 0;
            puVar1[8] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0;
            puVar1[7] = 0;
            uRam201175cc = uVar5;
            if (iVar3 != 0) {
              func_0x0c4c8340();
              iRam201175c8 = 0;
            }
            if (iRam201175c4 != 0) {
              FUN_0c99fb74();
              iRam201175c4 = 0;
            }
          }
          FUN_0c506e50(*puRam201175d4,0);
          uVar6 = puRam201175d4[7];
          uVar4 = FUN_0c125c38(0x2cbc0b14);
          uRam201175cc = FUN_0c40a6c4(uVar6,uVar4,0,0,0);
          FUN_0c40a9a4(uRam201175cc,0xffffff);
          func_0x0c4c83f8(uRam201175cc,0,0);
          FUN_0c506efc(puRam201175d4[7],0);
        }
      }
      else if (*puVar2 == 0) {
        if (iRam201175c4 != 0) {
          FUN_0c99fb74();
          iRam201175c4 = 0;
        }
        func_0x0c4c8a30(*puRam201175d4);
        puVar1 = puRam201175d4;
        if (puRam201175d4 != (undefined4 *)0x0) {
          puRam201175d4[1] = 0;
          puVar1[2] = 0;
          iVar3 = iRam201175c8;
          puVar1[3] = 0;
          puVar1[4] = 0;
          puVar1[5] = 0;
          puVar1[6] = 0;
          puVar1[8] = 0;
          puVar1[9] = 0;
          puVar1[10] = 0;
          puVar1[0xb] = 0;
          puVar1[7] = 0;
          uRam201175cc = 0;
          if (iVar3 != 0) {
            func_0x0c4c8340();
            iRam201175c8 = 0;
          }
          if (iRam201175c4 != 0) {
            FUN_0c99fb74();
            iRam201175c4 = 0;
          }
        }
        FUN_0c506e50(*puRam201175d4,0);
        uVar6 = puRam201175d4[7];
        uVar4 = FUN_0c125c38(0x2cbc0b14);
        uRam201175cc = FUN_0c40a6c4(uVar6,uVar4,0,0,0);
        FUN_0c40a9a4(uRam201175cc,0xffffff);
        func_0x0c4c83f8(uRam201175cc,0,0);
        FUN_0c507cf0(puRam201175d4[7],0);
        FUN_0c507040(puRam201175d4[7],0);
      }
      else {
        FUN_0c506e50(*puRam201175d4,1);
        FUN_0c507cf0(puRam201175d4[7],1);
        if (puRam201175d4[9] != 0) {
          func_0x0c4c8de8();
        }
        puVar1 = puRam201175d4 + 7;
        puRam201175d4[9] = 0;
        FUN_0c507040(*puVar1,1);
      }
      *puVar2 = uRam20117556;
      return;
    }
  }
  return;
}


