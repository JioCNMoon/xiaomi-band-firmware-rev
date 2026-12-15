// FUN_0c8d8100 @ 0xc8d8100  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint FUN_0c8d8100(uint param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r4;
  uint uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 uVar6;
  
  if ((cRam201179cd != '\0') && (cRam20117d59 == '\x02')) {
    uVar6 = FUN_0c8fad24();
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    uVar5 = (uint)uVar6;
    if ((int)((iVar4 - iRam20117b7c) - (uint)(uVar5 < uRam20117b78)) < 0 ==
        (SBORROW4(iVar4,iRam20117b7c) != SBORROW4(iVar4 - iRam20117b7c,(uint)(uVar5 < uRam20117b78))
        )) {
      param_1 = uRam20117b78;
      if (cRam201178d9 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccd0f4,0x2cccc978,0x2ce00638,0x2cc82530);
        cRam201178d9 = 0;
        uRam201178dc = 0;
        FUN_0c8d7f50();
        puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar2 == (undefined4 *)0x0) {
          uVar5 = 0xffffffff;
        }
        else {
          *puVar2 = 0x16;
          puVar2[1] = 4;
          puVar2[2] = 0;
          puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
          cVar1 = cRam20118b18;
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = puRam200eb418;
            puVar3[2] = puVar2;
            *puVar3 = 0x200eb414;
            *puRam200eb418 = puVar3;
            puRam200eb418 = puVar3;
            if (cVar1 == '\0') {
              cRam20118b18 = '\x01';
              FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5,unaff_r6,
                           unaff_r7);
            }
            FUN_0c27ea2c(0x20118ad4);
            return 0;
          }
          FUN_0ca57f88(puVar2);
          uVar5 = 0xfffffffe;
        }
        return uVar5;
      }
    }
    else {
      FUN_0c2789f0(uRam20117810);
      param_1 = FUN_0c280bc0(0x20117b80,0xc8d8101,uRam20117b78 - uVar5,
                             (iRam20117b7c - iVar4) - (uint)(uRam20117b78 < uVar5),0);
    }
  }
  return param_1;
}


