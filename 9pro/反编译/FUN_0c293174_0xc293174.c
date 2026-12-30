// FUN_0c293174 @ 0xc293174  (thumb)

void FUN_0c293174(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    uVar6 = 0x2c6d85bb;
  }
  else if (param_2 == 0) {
    uVar6 = 0x2c77eb99;
  }
  else {
    FUN_0c06b0e8(6,0x2c6c680d,0x2c6c66a1,0x2c6c9900);
    piRam200cec80 = (int *)FUN_0c071170(0x2c);
    if (piRam200cec80 == (int *)0x0) {
      uVar6 = 0x2c69545e;
    }
    else {
      FUN_0c066740(piRam200cec80,0x2c);
      FUN_0c1bbaba(param_2,0x10);
      piVar1 = piRam200cec80;
      *piRam200cec80 = param_1;
      piVar1[1] = param_2;
      uVar6 = FUN_0c0645e0(0x2c6c849f);
      iVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar6,0,0,0);
      if (iVar2 == 0) {
        uVar6 = 0x2c692e44;
      }
      else {
        piRam200cec80[2] = iVar2;
        iVar3 = FUN_0c1deba0(param_2);
        if (iVar3 == 0) {
          uVar6 = 0x2c6c6823;
        }
        else {
          ingore_call_or_msg(iVar3,0x2c6c682c);
          FUN_0c1bafe2(iVar3,2,0,0x90);
          piRam200cec80[3] = iVar3;
          iVar4 = FUN_0c1debbc(param_2);
          iVar5 = FUN_0c2e6c74();
          if (iVar5 != 0) {
            playback_audio_callback(iVar4,0x34);
          }
          if (iVar4 == 0) {
            uVar6 = 0x2c6c6852;
          }
          else {
            uVar6 = FUN_0c0645e0(0x2c6c67d8);
            vibrate_custom_timer_cb(iVar4,uVar6);
            FUN_0c2eee14(iVar4,0x200c90a8,0xff,0);
            FUN_0c1b913a(iVar4,0x130);
            FUN_0c1c308a(iVar4,2,0);
            FUN_0c1bafe2(iVar4,2,0,0x104);
            FUN_0c1bc880(iVar4);
            if (0x70 < (short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16))) {
              FUN_0c1b916c(iVar4,0x96);
              get_connect_state(iVar4,1);
              FUN_0c1bafe2(iVar3,2,0,0x44);
              FUN_0c1bafe2(iVar4,2,0,0xb8);
            }
            piRam200cec80[4] = iVar4;
            iVar3 = FUN_0c3bdbdc(param_2);
            if (iVar3 == 0) {
              uVar6 = 0x2c625a16;
            }
            else {
              FUN_0c3bdbf8(iVar3,0x200a9f5c);
              FUN_0c3be6bc(iVar3,1);
              FUN_0c1baf58(iVar3,0x150,0x1a8);
              FUN_0c1c2eea(iVar3,0xc,0);
              FUN_0c1c2efa(iVar3,4,0);
              nuttx_audio_decode_open(iVar3,8);
              FUN_0c1bea14(iVar3,0xc);
              FUN_0c1bafe2(iVar3,2,0);
              piRam200cec80[6] = iVar3;
              watch_sport_swim_outdoor(iVar3,iVar2,0xe,0,0);
              *(undefined2 *)(piRam200cec80[6] + 0xb2) = 4;
              iVar2 = FUN_0c2930fc(param_2,0x2c6a4ea7,&UNK_0c312261,0);
              if (iVar2 == 0) {
                uVar6 = 0x2c6c685d;
              }
              else {
                piVar1 = piRam200cec80 + 10;
                piRam200cec80[5] = iVar2;
                if (*piVar1 != 0) {
                  FUN_0c06b0e8(3,0x2c6c6873,0x2c6c66a1,0x2c6c9900);
                  return;
                }
                iVar2 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c313049);
                if (iVar2 != 0) {
                  piRam200cec80[10] = iVar2;
                  return;
                }
                uVar6 = 0x2c6c6866;
              }
            }
          }
        }
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9900,uVar6);
  return;
}


