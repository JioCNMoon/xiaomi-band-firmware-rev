//  @ 0xc281534  (thumb)

void FUN_0c281534(void)

{
  undefined4 uVar1;
  
  uRam200cdf54 = func_0x0c44f5cc(0x2c67d89c);
  func_0x0c06b0e8(6,0x2c6bf669,0x2c624167,0x2c6bfeb1,uRam200cdf54);
  func_0x0c06e7ec(5);
  do {
    fRam200cdcfc = (float)FUN_0c281214();
    uRam200cdc80 = 0x200cdcfc;
    func_0x0c09ba60(0x200cdc80);
    func_0x0c06b0e8(6,0x2c643305,0x2c6bf68f,0x2c6bfeb1,(int)fRam200cdcfc);
    if (cRam200cdea2 == '\0') {
      if ((20.0 < fRam200cdcfc) ||
         (fRam200cdcfc == -5.0 || fRam200cdcfc < -5.0 != NAN(fRam200cdcfc))) {
        if ((fRam200cdcfc == 20.0 || fRam200cdcfc < 20.0 != NAN(fRam200cdcfc)) ||
           (35.0 < fRam200cdcfc)) {
          if ((fRam200cdcfc == 35.0 || fRam200cdcfc < 35.0 != NAN(fRam200cdcfc)) ||
             (37.0 < fRam200cdcfc)) {
            if (((fRam200cdcfc == 37.0 || fRam200cdcfc < 37.0 != NAN(fRam200cdcfc)) ||
                (57.0 < fRam200cdcfc)) &&
               ((fRam200cdcfc == -25.0 || fRam200cdcfc < -25.0 != NAN(fRam200cdcfc) ||
                (-5.0 < fRam200cdcfc)))) goto LAB_0c281626;
            uVar1 = 0x14;
          }
          else {
            uVar1 = 0x3c;
          }
        }
        else {
          uVar1 = 0x78;
        }
      }
      else {
        uVar1 = 0xf0;
      }
    }
    else if ((20.0 < fRam200cdcfc) ||
            (fRam200cdcfc == -18.0 || fRam200cdcfc < -18.0 != NAN(fRam200cdcfc))) {
      if ((fRam200cdcfc == 20.0 || fRam200cdcfc < 20.0 != NAN(fRam200cdcfc)) ||
         (35.0 < fRam200cdcfc)) {
        if ((fRam200cdcfc == 35.0 || fRam200cdcfc < 35.0 != NAN(fRam200cdcfc)) ||
           (37.0 < fRam200cdcfc)) {
LAB_0c281626:
          uVar1 = 5;
        }
        else {
          uVar1 = 10;
        }
      }
      else {
        uVar1 = 0xf;
      }
    }
    else {
      uVar1 = 0x1e;
    }
    func_0x0c06e7ec(uVar1);
  } while( true );
}


