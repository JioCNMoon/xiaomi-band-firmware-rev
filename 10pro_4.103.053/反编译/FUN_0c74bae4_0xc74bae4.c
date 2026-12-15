// FUN_0c74bae4 @ 0xc74bae4  (thumb)

void FUN_0c74bae4(int param_1,char *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_18;
  
  puVar2 = puRam2010d23c;
  if (puRam2010d23c == (undefined4 *)0x0) {
    uStack_20 = 0x2cc52434;
    uStack_28 = 0x2cdd9f94;
    uStack_24 = 0x2cc8780c;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  }
  else {
    uStack_18 = (uint)*(byte *)(puRam2010d23c + 0xc);
    if (uStack_18 != 0) {
      if (param_1 == 2) {
        (**(code **)(puRam2010d23c[5] + 4))(puRam2010d23c[5],0);
        if (puRam2010d23c == (undefined4 *)0x0) {
          uStack_20 = 0x2cc52434;
          uStack_28 = 0x2cdd9ff0;
          uStack_24 = 0x2cc8780c;
          FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
        }
        else {
          func_0x0c5972e8(*puRam2010d23c);
          FUN_0c74b520();
          func_0x0c595d70(*puRam2010d23c,puRam2010d23c[4],0);
        }
        func_0x0c596e18(auStack_3c,0,0x2c);
        uStack_38 = 0x12;
        uStack_36 = 0x16;
        (*pcRam200eae94)(auStack_3c);
        return;
      }
      if (param_1 == 3) {
        if ((param_2 != (char *)0x0) && (*param_2 == '\x01')) {
          uVar6 = func_0x0c597318(*puRam2010d23c);
          puVar3 = puRam2010d23c;
          puVar2[4] = uVar6;
          if (puVar3 == (undefined4 *)0x0) {
            uStack_24 = 0x2cc8780c;
            uStack_20 = 0x2cc52434;
            uStack_28 = 0x2cdd9ff0;
            FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
          }
          else {
            func_0x0c5972e8(*puVar3);
            FUN_0c74b520();
            func_0x0c595d70(*puRam2010d23c,puRam2010d23c[4],0);
          }
          if (param_2[4] != '\x01') {
            FUN_0c5f7a48(puRam2010d23c[3],0);
            func_0x0c596678(puRam2010d23c[3],0x80);
            iVar5 = FUN_0c5f7a38(puRam2010d23c[3]);
            if (iVar5 != 0) {
              (*(code *)0x1c029345)(iVar5,2);
              return;
            }
          }
        }
      }
      else if (param_1 == 1) {
        if (param_2 != (char *)0x0) {
          param_2 = (char *)0x1;
        }
        iVar5 = puRam2010d23c[3];
        if (*(int *)(iVar5 + 0x54) != 0) {
          uVar4 = func_0x0c5965c0();
          if (param_2 == (char *)0x0) {
            func_0x0c596678(*(undefined4 *)(iVar5 + 0x54),2);
            func_0x0c595f40(*(undefined4 *)(iVar5 + 0x54),1);
            bVar1 = *(byte *)(iVar5 + 0x60);
          }
          else {
            func_0x0c596678(*(undefined4 *)(iVar5 + 0x54),3);
            bVar1 = *(byte *)(iVar5 + 0x60);
          }
          if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (param_2 != (char *)(uVar4 & 1))) {
            (*(code *)0x2c6af1)(*(undefined4 *)(iVar5 + 0x54),0x21,0,uStack_18);
            return;
          }
        }
        return;
      }
    }
  }
  return;
}


