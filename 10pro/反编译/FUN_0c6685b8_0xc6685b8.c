// FUN_0c6685b8 @ 0xc6685b8  (thumb)

uint FUN_0c6685b8(uint param_1)

{
  undefined1 auVar1 [4];
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 uVar9;
  float in_s14;
  undefined1 auStack_228 [4];
  undefined2 uStack_224;
  byte bStack_221;
  uint uStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  uint uStack_1fc;
  uint *puStack_1f8;
  uint uStack_1f4;
  undefined2 auStack_120 [134];
  
  auVar1 = auStack_228;
  auStack_228[0] = 3;
  bVar6 = bRam20127fe8 - 1;
  uVar7 = (uint)bVar6;
  if (8 < uVar7) {
    return param_1;
  }
  uVar2 = 1;
  if ((1 << uVar7 & 0x141U) == 0) {
    uVar4 = 1 << uVar7 & 0x82;
    if (uVar4 == 0) {
      if (uVar7 == 3) {
        bRam20127fe8 = bVar6;
        if (cRam2012806d == '\0') {
          puVar8 = (uint *)(sRam20128074._1_1_ - 1);
          puVar5 = (uint *)&UNK_0c668694;
          uVar3 = 0;
          switch(puVar8) {
          case (uint *)0x0:
            while ((int)puStack_1f8 < (int)(uint)*(ushort *)((int)puVar5 * 0x1c + 0x20139766)) {
FUN_0c72876c:
              uVar3 = *(ushort *)((int)auStack_228 + 4);
              uVar2 = uStack_1fc;
              puVar5 = puStack_1f8;
              puVar8 = puStack_1f8;
FUN_0c728776:
              if (uVar3 <= *(ushort *)((int)(puVar5 + (int)puVar8 * 4) * 4 + uVar2 + 0xe0)) break;
              puStack_1f8 = (uint *)((int)puStack_1f8 + 1);
code_r0x0c72878c:
              puVar5 = (uint *)(uint)bStack_221;
            }
            if (puStack_1f8 == (uint *)0x0) {
              uVar7 = FUN_0c727f6c(uStack_1fc + 0xa0,
                                   *(undefined2 *)((uint)bStack_221 * 0x1c + 0x20139768),0x201396e4,
                                   auStack_228);
              uStack_1f4 = uStack_1f4 | uVar7;
            }
            else if (puStack_1f8 == (uint *)(uint)*(ushort *)((uint)bStack_221 * 0x1c + 0x20139766))
            {
              uVar7 = FUN_0c727f6c(uStack_1fc + (int)((int)puStack_1f8 + -1) * 0x44 + 0xa0,
                                   *(undefined2 *)((uint)bStack_221 * 0x1c + 0x20139768),0x201396e4,
                                   auStack_228);
              uStack_1f4 = uStack_1f4 | uVar7;
            }
            else if (*(short *)((int)auStack_228 + 4) ==
                     *(short *)((int)puStack_1f8 * 0x44 + uStack_1fc + 0xe0)) {
              uVar7 = FUN_0c727f6c(uStack_1fc + (int)puStack_1f8 * 0x44 + 0xa0,
                                   *(undefined2 *)((uint)bStack_221 * 0x1c + 0x20139768),0x201396e4,
                                   auStack_228);
              uStack_1f4 = uStack_1f4 | uVar7;
            }
            else {
              uVar7 = FUN_0c727f6c(uStack_1fc + (int)((int)puStack_1f8 + -1) * 0x44 + 0xa0,
                                   *(undefined2 *)((uint)bStack_221 * 0x1c + 0x20139768),&fStack_21c
                                   ,auStack_228);
              uStack_1f4 = uStack_1f4 | uVar7;
              uVar7 = FUN_0c727f6c(uStack_1fc + (int)puStack_1f8 * 0x44 + 0xa0,
                                   *(undefined2 *)((uint)bStack_221 * 0x1c + 0x20139768),&fStack_20c
                                   ,auStack_228);
              uStack_1f4 = uStack_1f4 | uVar7;
              fRam201396e4 = ((float)(longlong)
                                     (int)((uint)*(ushort *)((int)auStack_228 + 4) -
                                          (uint)*(ushort *)
                                                 ((int)((int)puStack_1f8 + -1) * 0x44 + uStack_1fc +
                                                 0xe0)) /
                             (float)(longlong)
                                    (int)((uint)*(ushort *)
                                                 ((int)puStack_1f8 * 0x44 + uStack_1fc + 0xe0) -
                                         (uint)*(ushort *)
                                                ((int)((int)puStack_1f8 + -1) * 0x44 + uStack_1fc +
                                                0xe0))) * (fStack_20c - fStack_21c) + fStack_21c;
              fRam201396e8 = ((float)(longlong)
                                     (int)((uint)*(ushort *)((int)auStack_228 + 4) -
                                          (uint)*(ushort *)
                                                 ((int)((int)puStack_1f8 + -1) * 0x44 + uStack_1fc +
                                                 0xe0)) /
                             (float)(longlong)
                                    (int)((uint)*(ushort *)
                                                 ((int)puStack_1f8 * 0x44 + uStack_1fc + 0xe0) -
                                         (uint)*(ushort *)
                                                ((int)((int)puStack_1f8 + -1) * 0x44 + uStack_1fc +
                                                0xe0))) * (fStack_208 - fStack_218) + fStack_218;
              fRam201396ec = ((float)(longlong)
                                     (int)((uint)*(ushort *)((int)auStack_228 + 4) -
                                          (uint)*(ushort *)
                                                 ((int)((int)puStack_1f8 + -1) * 0x44 + uStack_1fc +
                                                 0xe0)) /
                             (float)(longlong)
                                    (int)((uint)*(ushort *)
                                                 ((int)puStack_1f8 * 0x44 + uStack_1fc + 0xe0) -
                                         (uint)*(ushort *)
                                                ((int)((int)puStack_1f8 + -1) * 0x44 + uStack_1fc +
                                                0xe0))) * (fStack_204 - fStack_214) + fStack_214;
            }
            if ((int)((uint)(fRam201396e4 < 0.0) << 0x1f) < 0) {
              fRam201396e4 = 0.0;
            }
            if ((int)((uint)(fRam201396e8 < 0.0) << 0x1f) < 0) {
              fRam201396e8 = 0.0;
            }
            if ((int)((uint)(fRam201396ec < 0.0) << 0x1f) < 0) {
              fRam201396ec = 0.0;
            }
            break;
          case (uint *)0x1:
            goto FUN_0c728776;
          case (uint *)0x2:
            goto FUN_0c72876c;
          case (uint *)0x3:
FUN_0c728762:
            uStack_1fc = *puVar8;
            puStack_1f8 = (uint *)0x0;
            goto code_r0x0c72878c;
          case (uint *)0x4:
          case (uint *)0x5:
          case (uint *)0x6:
          case (uint *)0x7:
          case (uint *)0x8:
          case (uint *)0x9:
          case (uint *)0xa:
          case (uint *)0xb:
          case (uint *)0xc:
          case (uint *)0xd:
          case (uint *)0xe:
            fRam201396d8 = in_s14 + *(float *)(&UNK_0c668697 + sRam20128074._1_1_);
            fRam201396dc = ((float)(longlong)
                                   (int)((uint)*(ushort *)((int)auStack_228 + 4) -
                                        (uint)*(ushort *)
                                               (((int)fStack_21c + -1) * 0x10 + uStack_220 + 0x1c))
                           / (float)(longlong)
                                    (int)((uint)*(ushort *)
                                                 ((int)fStack_21c * 0x10 + uStack_220 + 0x1c) -
                                         (uint)*(ushort *)
                                                (((int)fStack_21c + -1) * 0x10 + uStack_220 + 0x1c))
                           ) * (*(float *)((int)fStack_21c * 0x10 + uStack_220 + 0x18) -
                               *(float *)(((int)fStack_21c + -1) * 0x10 + uStack_220 + 0x18)) +
                           *(float *)(((int)fStack_21c + -1) * 0x10 + uStack_220 + 0x18);
            if ((int)((uint)(fRam201396d4 < 0.0) << 0x1f) < 0) {
              fRam201396d4 = 0.0;
            }
            if ((int)((uint)(fRam201396d8 < 0.0) << 0x1f) < 0) {
              fRam201396d8 = 0.0;
            }
            if ((int)((uint)(fRam201396dc < 0.0) << 0x1f) < 0) {
              fRam201396dc = 0.0;
            }
            return 0;
          case (uint *)0xf:
            if ((iRam7b4a4f8c != 0) && (auStack_228 != (undefined1  [4])0x0)) {
              puVar8 = (uint *)((uint)bStack_221 * 0x1c + 0x2013975c);
              goto FUN_0c728762;
            }
            uStack_1f4 = 4;
            break;
          default:
            goto LAB_0c668618;
          }
          return uStack_1f4;
        }
        cRam2012806d = '\0';
        auStack_228[1] = uRam20128073;
        auStack_228[0] = 3;
        auStack_228[3] = auVar1[3];
        auStack_228[2] = 0;
        uStack_224 = 0;
        uRam20128380 = 0;
        uRam20128384 = uVar4;
        uStack_220 = uVar4;
        uVar2 = FUN_0c6698b4(0x11,auStack_228,uRam2012806e);
      }
LAB_0c668618:
      return uVar2;
    }
    if (cRam20128044 != '\0') {
      cRam20128044 = 0;
      uVar7 = FUN_0c66984c(1,4);
      return uVar7;
    }
    battery_touch_palm(0x20128048);
    if (1 < bRam20127fe8 - 7) {
      if (bRam20127fe8 == 9) {
        bRam20127fe8 = 3;
        if (sRam20128074 != 0x207) {
          uVar9 = 0;
          if (sRam20128074 != 0x201) {
            uVar9 = 3;
          }
          auStack_120[0] = CONCAT11(auStack_120[0]._1_1_,uVar9);
          uVar7 = FUN_0c6698e0(0x18,auStack_120);
          return uVar7;
        }
        auStack_120[0] = 3;
        uVar7 = FUN_0c6698e0(0x17,auStack_120);
        return uVar7;
      }
      auStack_120[0] = CONCAT11(auStack_120[0]._1_1_,3);
      FUN_0c6698e0(10,auStack_120);
    }
  }
  else {
    battery_touch_palm(0x20128048);
    if (1 < bRam20127fe8 - 7) {
      if (bRam20127fe8 == 9) {
        bRam20127fe8 = 3;
        if (sRam20128074 != 0x207) {
          if (sRam20128074 == 0x201) {
            uVar9 = 0;
          }
          else {
            uVar9 = 0xb2;
          }
          auStack_120[0] = CONCAT11(auStack_120[0]._1_1_,uVar9);
          uVar7 = FUN_0c6698e0(0x18,auStack_120);
          return uVar7;
        }
        auStack_120[0] = 0xb2;
        uVar7 = FUN_0c6698e0(0x17,auStack_120);
        return uVar7;
      }
      auStack_120[0] = CONCAT11(auStack_120[0]._1_1_,0xb2);
      FUN_0c6698e0(10,auStack_120);
    }
  }
  uVar7 = FUN_0c66700c(0xf9);
  bRam20127fe8 = 0;
  return uVar7;
}


