//  @ 0xc049480  (thumb)

undefined4 FUN_0c049480(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  char cStack_2d;
  undefined1 auStack_2c [16];
  
  iVar2 = func_0x0c06ea68(3);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c5dadfd);
    goto LAB_0c04949c;
  }
  func_0x0c06b0e8(6,0x2c5dae2a);
  puVar3 = (undefined4 *)func_0x0c071140(0x2c);
  puRam200b3a50 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
    *puVar3 = 0x2c5dba64;
    *(undefined1 *)(puVar3 + 9) = 7;
    puVar3[10] = 400000;
    puVar3[8] = iVar2;
    func_0x0c06b0e8(6,0x2c5dae51);
    cStack_2d = '\0';
    func_0x0c05e068(0x60,&cStack_2d);
    cVar1 = cStack_2d;
    func_0x0c4785a4(cStack_2d,auStack_2c,2);
    func_0x0c06b0e8(6,0x2c5dae7d,0x60,cVar1,auStack_2c);
    if (cVar1 != -0x68) {
      func_0x0c06b0e8(6,0x2c5daeb0);
LAB_0c049514:
      func_0x0c06b0e8(1,0x2c5daed7);
      func_0x0c0707a4(puRam200b3a50);
      puRam200b3a50 = (undefined4 *)0x0;
      puRam200b398c = puVar5;
      goto LAB_0c04956a;
    }
    iVar4 = func_0x0c05e1b8();
    if (iVar4 < 0) goto LAB_0c049514;
    func_0x0c06b0e8(6,0x2c5daf07);
    puVar6 = (undefined1 *)0x2c5dbb57;
    do {
      iVar4 = func_0x0c05e120(*puVar6,puVar6[1],puVar6[2]);
      if (iVar4 < 0) {
        func_0x0c06b0e8(1,0x2c5daf32);
        func_0x0c0707a4(puRam200b3a50);
        puRam200b3a50 = (undefined4 *)0x0;
        puRam200b398c = (undefined4 *)0x0;
        goto LAB_0c04956a;
      }
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = puVar6 + 3;
    } while (puVar5 != (undefined4 *)0x16);
    puRam200b398c = puRam200b3a50;
    if (puRam200b3a50 == (undefined4 *)0x0) goto LAB_0c04956a;
    func_0x0c06b0e8(6,0x2c5daf96);
    cRam200977c5 = '\0';
LAB_0c049614:
    puVar3 = puRam200b398c;
    func_0x0c064c94(puRam200b398c + 1);
    puVar3[5] = puVar3 + 5;
    puVar3[6] = puVar3 + 5;
    iVar2 = func_0x0c4703f0(0x2c5dab75,0x2c5db7c4,puVar3);
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c5db2f2,0x2c5db6e2,iVar2);
      func_0x0c06b0e8(3,0x2c5db31c,iVar2);
      return 0;
    }
    if ((puRam200b398c == (undefined4 *)0x0) || (cRam200977c5 == '\x03')) {
      func_0x0c06b0e8(3,0x2c5db35a);
    }
    else {
      puRam200b3960 = puRam200b398c;
      if (cRam200977c5 == '\x02') {
        uRam200b3988 = 0x200977cc;
      }
      else {
        if (cRam200977c5 != '\0') {
          uRam200b3988 = 0x20097818;
          uRam200b39dc = 0x56;
          goto LAB_0c04987c;
        }
        uRam200b3988 = 0x20097848;
      }
      uRam200b39dc = 0x90;
    }
LAB_0c04987c:
    puVar3 = (undefined4 *)func_0x0c071140(0x20);
    puRam200b3990 = puVar3;
    puRam200b3f64 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c5db384);
      func_0x0c0707a4(puRam200b3990);
      return 0;
    }
    *puVar3 = 0x2c5dba44;
    func_0x0c064c94(puVar3 + 1);
    puVar3[5] = puVar3 + 5;
    puVar3[6] = puVar3 + 5;
    iVar2 = func_0x0c4703f0(0x2c5db3b6,0x2c5db7ec,puVar3);
    if (-1 < iVar2) {
      return 1;
    }
    func_0x0c06b0e8(3,0x2c5db2f2,0x2c5db6b9,iVar2);
    func_0x0c06b0e8(3,0x2c5db31c,iVar2);
    func_0x0c0707a4(puRam200b3990);
    puRam200b3990 = (undefined4 *)0x0;
    return 0;
  }
  func_0x0c06b0e8(3,0x2c5daf61);
  puRam200b398c = puVar3;
LAB_0c04956a:
  func_0x0c06b0e8(1,0x2c5dafc1);
  func_0x0c06b0e8(6,0x2c5dafdc);
  puVar3 = (undefined4 *)func_0x0c071140(0x2c);
  puRam200b399c = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c5db0db);
    puRam200b398c = puVar3;
  }
  else {
    puVar5 = (undefined4 *)0x0;
    *puVar3 = 0x2c5db828;
    *(undefined1 *)(puVar3 + 9) = 7;
    puVar3[10] = 400000;
    puVar3[8] = iVar2;
    func_0x0c06b0e8(6,0x2c5db001);
    cStack_2d = '\0';
    func_0x0c05e5e0(0x60,&cStack_2d);
    cVar1 = cStack_2d;
    func_0x0c4785a4(cStack_2d,auStack_2c,2);
    func_0x0c06b0e8(6,0x2c5db02b,0x60,cVar1,auStack_2c);
    if (cVar1 == -0x3a) {
      iVar4 = func_0x0c05e730();
      if (-1 < iVar4) {
        func_0x0c06b0e8(6,0x2c5db0b2);
        puVar6 = (undefined1 *)0x2c5dbab8;
        do {
          iVar4 = func_0x0c05e698(*puVar6,puVar6[1],puVar6[2]);
          if (iVar4 < 0) {
            func_0x0c06b0e8(3,0x2c5db083);
            func_0x0c0707a4(puRam200b399c);
            puRam200b399c = (undefined4 *)0x0;
            puRam200b398c = (undefined4 *)0x0;
            goto LAB_0c04969c;
          }
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = puVar6 + 3;
        } while (puVar5 != (undefined4 *)0x18);
        puRam200b398c = puRam200b399c;
        if (puRam200b399c != (undefined4 *)0x0) {
          func_0x0c06b0e8(6,0x2c5db10e);
          cRam200977c5 = '\x02';
          goto LAB_0c049614;
        }
        goto LAB_0c04969c;
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c5db05d);
    }
    func_0x0c06b0e8(3,0x2c5db083);
    func_0x0c0707a4(puRam200b399c);
    puRam200b399c = (undefined4 *)0x0;
    puRam200b398c = puVar5;
  }
LAB_0c04969c:
  func_0x0c06b0e8(1,0x2c5db137);
  func_0x0c06b0e8(6,0x2c5db151);
  puVar3 = (undefined4 *)func_0x0c071140(0x2c);
  puRam200b3a28 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c5db27c);
    puRam200b398c = puVar3;
  }
  else {
    puVar5 = (undefined4 *)0x0;
    *puVar3 = 0x2c5db8e0;
    *(undefined1 *)(puVar3 + 9) = 7;
    puVar3[8] = iVar2;
    puVar3[10] = 400000;
    func_0x0c06b0e8(6,0x2c5db176);
    cStack_2d = '\0';
    func_0x0c05eae4(1,&cStack_2d);
    cVar1 = cStack_2d;
    func_0x0c4785a4(cStack_2d,auStack_2c,2);
    func_0x0c06b0e8(6,0x2c5db1a0,1,cVar1,auStack_2c);
    if (cVar1 == '\x06') {
      iVar2 = func_0x0c05ec34();
      if (-1 < iVar2) {
        func_0x0c06b0e8(6,0x2c5db226);
        puVar6 = (undefined1 *)0x2c5dbb00;
        do {
          iVar2 = func_0x0c05eb9c(*puVar6,puVar6[1],puVar6[2]);
          if (iVar2 < 0) {
            func_0x0c06b0e8(1,0x2c5db24f);
            func_0x0c0707a4(puRam200b3a28);
            puRam200b3a28 = (undefined4 *)0x0;
            puRam200b398c = (undefined4 *)0x0;
            goto LAB_0c04982e;
          }
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = puVar6 + 3;
        } while (puVar5 != (undefined4 *)0x1d);
        puRam200b398c = puRam200b3a28;
        if (puRam200b3a28 != (undefined4 *)0x0) {
          func_0x0c06b0e8(6,0x2c5db2af);
          cRam200977c5 = '\x01';
          goto LAB_0c049614;
        }
        goto LAB_0c04982e;
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c5db1d2);
    }
    func_0x0c06b0e8(1,0x2c5db1f8);
    func_0x0c0707a4(puRam200b3a28);
    puRam200b3a28 = (undefined4 *)0x0;
    puRam200b398c = puVar5;
  }
LAB_0c04982e:
  func_0x0c06b0e8(1,0x2c5db2d8);
LAB_0c04949c:
  func_0x0c06b0e8(3,0x2c5db3cd);
  return 0;
}


