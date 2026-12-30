// FUN_0c322108 @ 0xc322108  (thumb)

void FUN_0c322108(void)

{
  uint uStack_20;
  undefined1 uStack_1c;
  
  if (cRam201054fc == '\'') {
    if ((cRam201054fd == '\x01') && (cRam201054fe == ' ')) {
      Operation();
LAB_0c32246a:
      FUN_0c172624(10,&uStack_20,1);
      FUN_0c130d20(1,0x2cb5fe08,cRam201054fc,cRam201054fd,cRam201054fe,uStack_20 & 0xff);
      return;
    }
  }
  else if (cRam201054fc == 'G') {
    if (cRam201054fd == '\x02') {
      if (cRam201054fe == ' ') {
        FilePath();
        goto LAB_0c32246a;
      }
    }
    else if ((cRam201054fd != -0x6f) && (cRam201054fd != '\x01')) goto LAB_0c322130;
    if (cRam201054fe == '0') {
      uStack_20 = 0x20;
      uStack_1c = 0;
      FUN_0c172578(0xfe,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x5a;
      FUN_0c172578(0xf4,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xf4,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x59;
      FUN_0c172578(0xf5,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xf5,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      if ((cRam201054fd == '\x01') || (cRam201054fd == -0x6f)) {
        uStack_1c = 0;
        uStack_20 = 0x40;
        FUN_0c172578(0xfe,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x9f;
        FUN_0c172578(0x12,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x12,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0xf2;
        FUN_0c172578(0x13,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x13,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
      }
      if (cRam201054fd == '\x02') {
        uStack_1c = 0;
        uStack_20 = 0x70;
        FUN_0c172578(0xfe,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x7c;
        FUN_0c172578(0x65,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x65,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x1c;
        FUN_0c172578(0x66,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x66,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0c172578(0x67,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x67,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x19;
        FUN_0c172578(0xfe,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 4;
        FUN_0c172578(0x35,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x35,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0c172578(0x36,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x36,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0c172578(0x37,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x37,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x10;
        FUN_0c172578(0x38,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x38,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x10;
        FUN_0c172578(0x39,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x39,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
      }
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c172578(0xfe,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x20;
      FUN_0c172578(0x53,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x53,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x80;
      FUN_0c172578(0xfe,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c172578(0x90,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x90,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c172578(0x92,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x92,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0xac;
      FUN_0c172578(0xc0,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xc0,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x90;
      FUN_0c172578(0xfe,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x10;
      FUN_0c172578(0,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      if ((cRam201054fd == '\x01') || (cRam201054fd == -0x6f)) {
        uStack_1c = 0;
        uStack_20 = 0xd0;
        FUN_0c172578(0xfe,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x10;
        FUN_0c172578(0x1c,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x1c,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x25;
        FUN_0c172578(0x21,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x21,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x24;
        FUN_0c172578(0x3b,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x3b,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0xd0;
        FUN_0c172578(0xfe,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x18;
        FUN_0c172578(0x3a,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x3a,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x90;
        FUN_0c172578(0xfe,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x70;
        FUN_0c172578(200,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,200,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x20;
        FUN_0c172578(0xfe,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0x55;
        FUN_0c172578(0x34,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0x34,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
      }
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c172578(0xfe,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0xf000;
      FUN_0c172578(0x44,2,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x44,2,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x80;
      FUN_0c172578(0xc4,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xc4,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x77;
      FUN_0c172578(0x3a,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x3a,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c172578(0x35,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x35,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0xa8;
      FUN_0c172578(99,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,99,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x4f010000;
      FUN_0c172578(0x2a,4,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x2a,4,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0xdf010000;
      FUN_0c172578(0x2b,4,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x2b,4,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      if ((cRam201054fd == '\x01') || (cRam201054fd == -0x6f)) {
        uStack_1c = 0;
        uStack_20 = 0x40;
        FUN_0c172578(0xfe,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
        uStack_1c = 0;
        uStack_20 = 0xc;
        FUN_0c172578(0xd2,1,&uStack_20);
        if (cRam2010550a == '\0') {
          FUN_0c130d20(7,0x2cb5fc2c,0xd2,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                       uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
        }
      }
      uStack_1c = 0;
      uStack_20 = 0x20;
      FUN_0c172578(0xfe,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0xa5;
      FUN_0c172578(0xf4,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xf4,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0xa5;
      FUN_0c172578(0xf5,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xf5,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c172578(0xfe,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c172578(0x11,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x11,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      FUN_0c135d0c(60000);
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c172578(0x29,1,&uStack_20);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x29,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                     uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      goto LAB_0c32246a;
    }
  }
LAB_0c322130:
  DevicePath();
  cRam2010550a = 1;
  return;
}


